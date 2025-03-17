// EGR111
// Professor Keith Kelly
// March 5, 2025
// Team Member: Nick Wedra
// Team Member: Jaron Larson 
// Tic Tac Toe
// Second version using function stubs

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

#define PLAYER_X 'X'
#define PLAYER_O 'O'
#define OPEN ' '

// use Globals for now
char player1, player2;
char winner = '\0';
char board[3][3] = {
    {OPEN, OPEN, OPEN},
    {OPEN, OPEN, OPEN},
    {OPEN, OPEN, OPEN}};
 
// declare functions here
void show_directions();
void display_board();
// void choose_player1();
char select_first_player();
char get_next_player(char current_player);
bool is_winner(char player);
bool is_hor_winner(char p);
bool is_ver_winner(char p);
bool is_diag_winner(char p);
bool is_board_full();
bool is_cell_valid(int row, int col);
bool is_cell_empty(int row, int col);
bool is_valid_move(int row, int col);
void play(char current_player);
void show_cat();
void show_winner();


int main()
{
    // provides game play. No edit here.
    char player;

    show_directions();
    // choose_player();
    player = select_first_player();
    display_board();

    while(!is_board_full()) // i remved the false here for clairity 
    {
        play(player);
        display_board();
        if(is_winner(player))
            break;
        else
            player = get_next_player(player);
    }
    if (winner)
        show_winner();
    else
        show_cat();
}

// define functions here
void show_directions()
{
    //TODO - provide the user with directions.
    //This is a stub. More required.
    printf("Welcome to Tic-Tac-Toe!\n");
    printf("Enter row and column numbers (0-2) to make your move.\n");
    printf("Rows are numbered from bottom to top, columns from left to right.\n");
}

void display_board()
{
    // display board with clear and row 0 on bottom - kek0
    system("clear");    // require <stdlib.h>
    for (int r = 2; r>=0; r--)  //backward through the array so row 0 is at the bottom
    {
        for (int c = 0; c <= 2; c++)
        {
            printf(" %c ", board[r][c]);
            (c < 2) ? printf("|") : printf("\n");
        }
        (r > 0) ? printf("-----------\n") : printf("\n");  
    }
}

// void choose_player1();
char select_first_player()
{
    //TODO - choose player x an o. Someone goes first.
    // rand() used in final.
    // In tic-tac-toe, the player who uses "X" typically goes first.
    srand(time(NULL)); 
    if (rand() % 2 == 0)
    {
        return PLAYER_X;
    }
    else
    {
        return PLAYER_O;
    }
}

char get_next_player(char current_player)
{
    char next;
    next = (current_player == PLAYER_X) ? PLAYER_O: PLAYER_X;
    return next;
}

bool is_winner(char player)
{
    //TODO - check for winner. Set winner value
    // return false;
    if (is_hor_winner(player) || is_ver_winner(player) || is_diag_winner(player))
    {
        winner = player;
        return true;
    }
    return false;
}

bool is_hor_winner(char p)
{
    //TODO - check three rows for winner
    for (int r = 0; r < 3; r++)
    {
        if (board[r][0] == p && board[r][1] == p && board[r][2] == p)
        {
            return true;
        }
    }
    return false;
}

bool is_ver_winner(char p)
{
    //TODO - check three cols for winner
    for (int c = 0; c < 3; c++)
    {
        if (board[0][c] == p && board[1][c] == p && board[2][c] == p)
        {
            return true;
        }
    }
    return false;
}
bool is_diag_winner(char p)
{
    //TODO - check two diags for winner
    if ((board[0][0] == p && board[1][1] == p && board[2][2] == p) ||
        (board[0][2] == p && board[1][1] == p && board[2][0] == p))
    {
        return true;
    }
    return false;
}

bool is_board_full()
{
    //TODO - any open spaces left?
    for (int r = 0; r < 3; r++)
    {
        for (int c = 0; c < 3; c++)
        {
            if (board[r][c] == OPEN)
            {
                return false;
            }
        }
    }
    return true;
}

bool is_cell_valid(int row, int col)
{
    //TODO - valid row and col index entered?
    return (row >= 0 && row < 3 && col >= 0 && col < 3);
}

bool is_cell_empty(int row, int col)
{
    //TODO - valid cell but is this one empty?
    return (board[row][col] == OPEN);
}

bool is_valid_move(int row, int col)
{
    return is_cell_valid(row, col) && is_cell_empty(row, col);
}

void play(char current_player)
    {
        //TODO - ask current player for row and col
        // if valid, place checker
        int row, col;
        printf("Player %c, enter row and column (0-2): ", current_player);
        scanf("%d %d", &row, &col);
    
        while (!is_valid_move(row, col))
        {
            printf("Invalid move. Try again.\n");
            scanf("%d %d", &row, &col);
        }
        board[row][col] = current_player;
    }

void show_cat()
    {
        //TODO - display Cat's game.
        //In tic-tac-toe, a "cat's game" refers to a tie, where neither player wins.
        printf("Cat's game! It's a tie.\n");
    }
void show_winner()
    {
        //TODO - show winner
        printf("Player %c wins!\n", winner);
    }