// 3/18/24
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
//this fuction loops though the games board filling spaces with checkers to start game

void fill_board(int *brd_ptr)
{
    // add code analysis comments here-keith
 

    // Function name is fill_board it returns nothing-nick
    // The parameter is named brd_ptr, which means we have a variable/memory slot storing the address of a memory location
    // that has the game board.-nick
    
//black has been defined as 1 for black and -1 for red in there global defintion 
    int blk_ckr_index = BLACK;
    int red_ckr_index = RED;
    // nested loop;loops though each row and collum
    // for loop;repeats code, int data type,named i, starts at 0, as long as 1 is less then space count it loops-nick
    // used to move through the board -jaron
    for (int i = 0; i < SPACE_COUNT; i++)
        // validate if space is a black checker -jaron
        if (*(brd_ptr + i) != NON_SPACE && i < 3 * COL_COUNT)
            // set board space to black-jaron
            *(brd_ptr + i) = blk_ckr_index++;
        // if equal to red validate-jaron
        else if (*(brd_ptr + i) != NON_SPACE && i >= 5 * COL_COUNT)
            *(brd_ptr + i) = red_ckr_index--;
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

int get_checker_number(int *brd_ptr, int player)
{
    int checker_num = 12; // stub - #TODO-keith
}

int get_checker_position(int *brd_ptr, int checker_number)
{
    return 23; // stub - #TODO-keith
}

bool has_moves(int *brd_ptr, int selected_position)
{
    return true; // stub - #TODO-keith
}

int get_move_direction()
{
    return MOVE_DOWN_LEFT; // stub - #TODO-keith
}

int get_next_position(int current_position, int move_direction)
{
    return 30; // stub - #TODO-keith
}

bool is_valid_position(int *brd_ptr, int next_position)
{
    return true; // stub - #TODO-keith
}

void move_checker(int *brd_ptr, int current_position, int next_position)
{
    *(brd_ptr + next_position) = *(brd_ptr + current_position);
    *(brd_ptr + current_position) = EMPTY_SPACE;
}

bool check_game_over(int *brd_ptr)
{
    return true; // stub - #TODO-keith
}

int next_player(int current_player)
{
    return RED; // stub - #TODO-keith
}

void show_winner(int player)
{
    ; // stub - #TODO-keith
}

bool check_play_again()
{
    return false; // stub - #TODO-keith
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
    while (c != '\n')    // discard others until EOL-keith
        c = getchar();
    return return_char;
}