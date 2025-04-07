// 3/18/24
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "checkers.h"

void make_board(int *brd_ptr)
{
    int space_value;
    for (int row = 0; row < ROW_COUNT; row++)
        for (int col = 0; col < COL_COUNT; col++)
        {
            space_value = (row % 2 == col % 2) ? NON_SPACE : EMPTY_SPACE;
            *(brd_ptr + row * COL_COUNT + col) = space_value;
        }
}
//this function loops through the game board,
// filling spaces with non-play spaces and empty spaces to represent the initial board layout

void fill_board(int *brd_ptr)
{
    // add code analysis comments here-keith

    // Function name is fill_board it returns nothing-nick
    // The parameter is named brd_ptr, which means we have a variable/memory slot storing the address of a memory location
    // that has the game board.-nick

    //black has been defined as 1 for black and -1 for red in there global defintion
    int black_index = 1;
    int red_index = 1;

    for (int i = 0; i < SPACE_COUNT; i++)
    {
    if (*(brd_ptr + i) != NON_SPACE)
        {
            if (i < 3 * COL_COUNT)
        {
            *(brd_ptr + i) = black_index++; // BLACK: positive
        }
             else if (i >= 5 * COL_COUNT)
        {
            *(brd_ptr + i) = -red_index++; // RED: negative
        }
        }
    }

}
// This function makes the board by looping through using i and the pointer, placing black and red checkers
// based on the board space values, and prints the board to the screen.-nick
void draw_board(int *brd_ptr)
{
    // add code analysis comments here-keith

    // declerations-nick
    char chkr_color;
    int chkr_index;
    printf("\n");
    printf("---------------------------------\n");
    // for loop, int data type,varibale name i, 1 is intially 0, loop everthing inside the fuction below for (the print stament)
    //  until i is less then space count, when 1 is equal to space count then add 1 to i-nick
    for (int i = 0; i < SPACE_COUNT; i++)
    {
        printf("%c", '|');
        // if statement: if the data located at brd_ptr + i is equal to non_space
        // then print the chars below-
        // if not, go to the else if statement
        if (*(brd_ptr + i) == NON_SPACE)
            printf("%c%c%c", NON_SPACE_CHAR, NON_SPACE_CHAR, NON_SPACE_CHAR);
        // if else statement: if the data located at brd_ptr + i is equal to empty_space
        // then print the chars below
        // if not, go to the else statement
        else if (*(brd_ptr + i) == EMPTY_SPACE)
            printf("%c%c%c", EMPTY_SPACE_CHAR, EMPTY_SPACE_CHAR, EMPTY_SPACE_CHAR);
        // else runs last, when nothing else could run
        else
        {
            chkr_index = *(brd_ptr + i);
            chkr_color = (chkr_index > 0) ? 'b' : 'r';
            if (abs(chkr_index) < 10) // add pad
                printf("%c", ' ');
            printf("%c", chkr_color);
            printf("%d", abs(chkr_index));
        }
        if (i % 8 == 7)
        {
            printf("%c\n", '|');
            printf("---------------------------------\n");
        }
    }
}

int get_checker_number(int* brd_ptr, int player)
{
    int checker_number;
    bool valid_input = false;

    printf("\nPlayer %s, enter the number of the checker you want to move: ", (player == BLACK) ? "BLACK" : "RED");

    while (!valid_input)
    {
        if (scanf("%d", &checker_number) != 1)
        {
            // Handle non-integer input
            printf("Invalid input. Please enter a number: ");
            while (getchar() != '\n');
        }
        else if (checker_number < 1 || checker_number > 12)
        {
            // Handle input out of range
            printf("Invalid checker number. Please enter a number between 1 and 12: ");
            while (getchar() != '\n');
        }
        else
        {
            // Input is within the valid range, now check if the checker belongs to the player
            int checker_position = get_checker_position(brd_ptr, (player == BLACK) ? checker_number : -checker_number);

            if (checker_position != NONE_SELECTED)
            {
                int board_value = *(brd_ptr + checker_position);
                // Check the sign of the board value against the current player.
                if ((player == BLACK && board_value > 0) || (player == RED && board_value < 0))
                {
                    valid_input = true;
                }
                else
                {
                    printf("That checker does not belong to you. Please enter a valid checker number: ");
                    while (getchar() != '\n');
                }
            }
            else
            {
                printf("That checker is not on the board. Please enter a valid checker number: ");
                while (getchar() != '\n');
            }
        }
    }
    while (getchar() != '\n');

    return checker_number;
}


int get_checker_position(int* brd_ptr, int checker_number)
{
    for (int i = 0; i < SPACE_COUNT; i++)
    {
        int board_value = *(brd_ptr + i);
        // Check if the absolute value of the board value matches the checker number - jaron
        if (board_value == checker_number || board_value == -checker_number) //negative for RED
        {
            return i; // Return the position (index) of the checker - Jaron
        }
    }
    return NONE_SELECTED; // Return NONE_SELECTED if the checker is not found
}

bool has_moves(int* brd_ptr, int selected_position)
{
    int row = selected_position / COL_COUNT;
    int col = selected_position % COL_COUNT;
    int player = (*(brd_ptr + selected_position) > 0) ? BLACK : RED; //determine the player

    // Check possible move directions (down-left, down-right for BLACK, up-left, up-right for RED)
    int possible_moves[4];
    int num_possible_moves = 0;

    if (player == BLACK)
    {
        possible_moves[num_possible_moves++] = MOVE_DOWN_LEFT;
        possible_moves[num_possible_moves++] = MOVE_DOWN_RIGHT;
    }
    else
    {
        possible_moves[num_possible_moves++] = MOVE_UP_LEFT;
        possible_moves[num_possible_moves++] = MOVE_UP_RIGHT;
    }
    for (int i = 0; i < num_possible_moves; i++)
    {
        int next_position = get_next_position(selected_position, possible_moves[i]);
        if (is_valid_position(brd_ptr, next_position))
        {
            return true;
        }
    }
    return false;
}

int get_move_direction()
{
    int direction;
    bool valid_input = false;

    printf("Enter the direction you want to move:\n");
    printf("  1. Down-Left\n");
    printf("  2. Down-Right\n");
    printf("  3. Up-Left\n");
    printf("  4. Up-Right\n");

    while (!valid_input)
    {
        printf("Enter the number corresponding to the direction (1-4): ");
        if (scanf("%d", &direction) != 1)
        {
            printf("Invalid input. Please enter a number between 1 and 4: ");
            while (getchar() != '\n'); // Clear input buffer
        }
        else if (direction < 1 || direction > 4)
        {
            printf("Invalid direction. Please enter a number between 1 and 4: ");
            while (getchar() != '\n'); // Clear input buffer
        }
        else
        {
            valid_input = true;
        }
    }
    while (getchar() != '\n'); //clear input buffer

    switch (direction)
    {
    case 1:
        return MOVE_DOWN_LEFT;
    case 2:
        return MOVE_DOWN_RIGHT;
    case 3:
        return MOVE_UP_LEFT;
    case 4:
        return MOVE_UP_RIGHT;
    default:
        return MOVE_DOWN_LEFT; //Should never reach here, but default to a valid direction
    }
}

int get_next_position(int current_position, int move_direction)
{
    int row = current_position / COL_COUNT;
    int col = current_position % COL_COUNT;

    switch (move_direction)
    {
    case MOVE_DOWN_LEFT:
        row++;
        col--;
        break;
    case MOVE_DOWN_RIGHT:
        row++;
        col++;
        break;
    case MOVE_UP_LEFT:
        row--;
        col--;
        break;
    case MOVE_UP_RIGHT:
        row--;
        col++;
        break;
    default:
        return INVALID_POSITION; // Invalid direction
    }

    if (row < 0 || row >= ROW_COUNT || col < 0 || col >= COL_COUNT)
    {
        return INVALID_POSITION; // Position is out of bounds
    }

    return row * COL_COUNT + col;
}


bool is_valid_position(int *brd_ptr, int next_position)
{
    if (next_position < 0 || next_position >= SPACE_COUNT)
    {
        return false; // Position is out of bounds
    }

    if (*(brd_ptr + next_position) == EMPTY_SPACE)
    {
        return true; // Position is empty
    }

    return false; // Position is not empty
}

void move_checker(int *brd_ptr, int current_position, int next_position)
{
    *(brd_ptr + next_position) = *(brd_ptr + current_position);
    *(brd_ptr + current_position) = EMPTY_SPACE;
}

bool check_game_over(int *brd_ptr)
{
    int black_checkers = 0;
    int red_checkers = 0;
    int i;

    for (i = 0; i < SPACE_COUNT; i++)
    {
        if (*(brd_ptr + i) > 0)
        {
            black_checkers++;
        }
        else if (*(brd_ptr + i) < 0)
        {
            red_checkers++;
        }
    }
    if (black_checkers == 0 || red_checkers == 0)
    {
        return true;
    }
    return false;
}

int next_player(int current_player)
{
    return (current_player == BLACK) ? RED : BLACK;
}


void show_winner(int player)
{
    if (player == BLACK)
    {
        printf("\nBLACK wins!\n");
    }
    else
    {
        printf("\nRED wins!\n");
    }
}

bool check_play_again()
{
    char answer;
    bool valid_input = false;

    printf("\nDo you want to play again? (y/n): ");
    while (!valid_input)
    {
        scanf(" %c", &answer); // Note the space before %c to consume any leftover newline
        if (answer == 'y' || answer == 'Y')
        {
            return true;
        }
        else if (answer == 'n' || answer == 'N')
        {
            return false;
        }
        else
        {
            printf("Invalid input. Please enter 'y' or 'n': ");
            while (getchar() != '\n'); // Clear the input buffer
        }
    }
    return false; // Should never reach here
}

char input_char(void)
{
    // This function solves issues with capturing chars with scanf()-keith
    // It does not take any parameters but returns a value.-keith
    // An assignment operator is likely used when calling this function.-keith
    // For example: char grade = input_char();-keith
    char c = ' ';
    char return_char;
    while (c == ' ') // strip leading spaces-keith
        c = getchar();
    if (c == '\0' || c == '\n') // if null char or new line-keith
        return_char = '\0';     // return null char-keith
    else
        return_char = c; // capture first character-keith
    while (c != '\n')     // discard others until EOL-keith
        c = getchar();
    return return_char;
}
