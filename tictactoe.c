#include <stdio.h>

#define SIZE 3

char board[SIZE][SIZE];

// Function to initialize the board
void initializeBoard() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = ' ';
        }
    }
}

// Function to display the board
void displayBoard() {
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        printf(" ");
        for (int j = 0; j < SIZE; j++) {
            printf(" %c ", board[i][j]);
            if (j < SIZE - 1)
                printf("|");
        }
        printf("\n");
        if (i < SIZE - 1)
            printf("-----------\n");
    }
    printf("\n");
}

// Function to check if a cell is empty
int isCellEmpty(int row, int col) {
    return board[row][col] == ' ';
}

// Function to check for a win
int checkWin(char symbol) {
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == symbol && board[i][1] == symbol && board[i][2] == symbol)
            return 1;
        if (board[0][i] == symbol && board[1][i] == symbol && board[2][i] == symbol)
            return 1;
    }

    if (board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol)
        return 1;

    if (board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol)
        return 1;

    return 0;
}

// Function to check if the board is full
int isBoardFull() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] == ' ')
                return 0;
        }
    }
    return 1;
}

int main() {
    int row, col;
    char currentPlayer = 'X';
    int gameOver = 0;

    initializeBoard();

    printf("=== Tic-Tac-Toe Game (2 Player Console Version) ===\n");
    printf("Player 1: X\n");
    printf("Player 2: O\n");

    while (!gameOver) {
        displayBoard();
        printf("Player %c, enter your move (row[1-3] and column[1-3]): ", currentPlayer);
        scanf("%d %d", &row, &col);

        row--;
        col--;

        if (row >= 0 && row < SIZE && col >= 0 && col < SIZE && isCellEmpty(row, col)) {
            board[row][col] = currentPlayer;

            if (checkWin(currentPlayer)) {
                displayBoard();
                printf("🎉 Player %c wins!\n", currentPlayer);
                gameOver = 1;
            } 
            else if (isBoardFull()) {
                displayBoard();
                printf("It's a draw!\n");
                gameOver = 1;
            } 
            else {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        } 
        else {
            printf("Invalid move! Try again.\n");
        }
    }

    printf("=== Game Over ===\n");
    return 0;
}
