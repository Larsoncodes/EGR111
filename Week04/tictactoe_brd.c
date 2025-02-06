// EGR111 Assignment
// Creating output in C
// The final solution will display 3 tic tac toe 
// boards in the terminal window.
#include <stdio.h>

int main()
{
    char player_one = 'O', player_two = 'X';
    // Board 1: Enter the code below to generate an
    // empty tic tac toe board.

    printf("___|___|___\n");
    printf("___|___|___\n");
    printf("   |   |   \n\n");
    
    // Board 2: Enter the code below to generate an
    // empty tic tac toe board using a single printf statement.
    
    printf("___|___|___\n___|___|___\n   |   |   \n\n");
    // Board 3: Copy your code for Board 1 and then add format
    // specifiers (either %c or %s) along with "X" and "0" values
    // so that "O" wins diagonally.
    
    

    printf("___|_%c_|_%c_\n", player_two, player_one);
    printf("_%c_|_%c_|___\n",player_two, player_one);
    printf(" %c | %c |   \n\n",player_one, player_two);
    
}
