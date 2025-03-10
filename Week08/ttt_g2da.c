// EGR111
// Professor Keith Kelly
// March 5, 2025
// Team Member: Nick Wedra
// Team Member: Jaron Larson 
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#define PLAYER_X 'X'
#define PLAYER_O 'O'
#define OPEN ' '

// Use globals for now
char player1, player2;
char winner = '\0';
char board[3][3] = {
    {OPEN, OPEN, OPEN},
    {OPEN, OPEN, OPEN},
    {OPEN, OPEN, OPEN}};

// Function declarations
void who_goes_first();
void show_directions();
void display_board();
char select_first_player();
bool is_board_full();
void play(char player);
bool is_winner(char player);
char get_next_player(char player);
void show_winner();
void show_cat();

// Function to determine who goes first
void who_goes_first() {
    srand(time(0));
    if (rand() % 2 == 0) {
        player1 = PLAYER_X;
        player2 = PLAYER_O;
    } else {
        player1 = PLAYER_O;
        player2 = PLAYER_X;
    }
}


    
void show_directions() {
    printf("Welcome to Tic Tac Toe for winners!\n");
    printf("Today you will become the best Tic Tac Toe player IN THE WORLD\n");
    printf("(if your name is Keith)\n");
    printf("Have fun and follow these rules:\n\n");

    printf("One player uses X and the other uses O. Players take turns placing their symbol in an empty square.\n");
    printf("The goal is to get three of your symbols in a row?vertically, horizontally, or diagonally?before your opponent does.\n");
    printf("If all nine squares are filled without a winner, the game ends in a draw.\n\n");
    
    display_board();
}

int main() {
    char player;

    show_directions();
    who_goes_first();
    player = select_first_player();
    display_board();

    while (!is_board_full()) {
        play(player);
        display_board();
        if (is_winner(player)) {
            winner = player;
            break;
        } else {
            player = get_next_player(player);
        }
    }

    if (winner) {
        show_winner();
    } else {
        show_cat();
    }

    return 0;
}
