#include <iostream>

using namespace std;

// Global constants for the board size
const int ROWS = 6;
const int COLS = 7;

// Function to initialize the board with empty spaces
void initializeBoard(char board[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            board[i][j] = ' ';
        }
    }
}

// Function to display the board
void displayboard(char board[ROWS][COLS]) {
    cout<<"\n";
    
    for (int i=0; i<ROWS ; i++) {
         cout<<"|";
         // Loop through columns
        for (int j = 0; j < COLS; j++) {
            cout << board[i][j] << " | ";
        }
        cout << "\n";
        cout << "-----------------------------\n";
    }
    cout << "  1   2   3   4   5   6   7\n"; // Column numbers guide
    cout << "\n";
    }
    


// Function to drop a piece into a column
// Returns true if the move was successful, false if the column is full
bool dropPiece(char board[ROWS][COLS], int column, char playerSymbol) {
    // Start from the bottom row (ROWS - 1) and go up
    for (int i = ROWS - 1; i >= 0; i--) {
        if (board[i][column] == ' ') {
            board[i][column] = playerSymbol;
            return true; // Success
        }
    }
    return false; // Column is full
}

// Function to check if a player has won
bool checkWin(char board[ROWS][COLS], char playerSymbol) {
    //  Check Horizontal (-)
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS - 3; j++) { // -3 because we need 4 spots
            if (board[i][j] == playerSymbol && 
                board[i][j+1] == playerSymbol && 
                board[i][j+2] == playerSymbol && 
                board[i][j+3] == playerSymbol) {
                return true;
            }
        }
    }

    //  Check Vertical (|)
    for (int i = 0; i < ROWS - 3; i++) { // -3 because we need 4 vertical spots
        for (int j = 0; j < COLS; j++) {
            if (board[i][j] == playerSymbol && 
                board[i+1][j] == playerSymbol && 
                board[i+2][j] == playerSymbol && 
                board[i+3][j] == playerSymbol) {
                return true;
            }
        }
    }

    //  Check Diagonal (Down-Right \)
    for (int i = 0; i < ROWS - 3; i++) {
        for (int j = 0; j < COLS - 3; j++) {
            if (board[i][j] == playerSymbol && 
                board[i+1][j+1] == playerSymbol && 
                board[i+2][j+2] == playerSymbol && 
                board[i+3][j+3] == playerSymbol) {
                return true;
            }
        }
    }

    // 4. Check Diagonal (Up-Right /)
    for (int i = 3; i < ROWS; i++) { // Start at row 3 to go up
        for (int j = 0; j < COLS - 3; j++) {
            if (board[i][j] == playerSymbol && 
                board[i-1][j+1] == playerSymbol && 
                board[i-2][j+2] == playerSymbol && 
                board[i-3][j+3] == playerSymbol) {
                return true;
            }
        }
    }

    return false;
}

// Function to check if the board is full (Draw)
bool isBoardFull(char board[ROWS][COLS]) {
    for (int j = 0; j < COLS; j++) {
        if (board[0][j] == ' ') {
            return false; // If there is an empty space in the top row, it's not full
        }
    }
    return true;
}

int main() {
    char board[ROWS][COLS];
    bool gameOver = false;
    char currentPlayer = 'X';
    
    // Setup
    initializeBoard(board);
    cout << "Welcome to Connect 4!\n";

    // Main Game Loop
    while (!gameOver) {
        displayboard(board)
        
        int COLS;
         bool validMove = false;

        // Input loop (keeps asking until input is valid)
        while (!validMove) {
            cout << "Player " << currentPlayer << ", choose a column (1-7): ";
            int columns;
            cin >> columns;

            // Input Validation
            if (cin.fail()) {
                cin.clear(); // clear error flags
                cin.ignore(1000, '\n'); // discard invalid input
                cout << "Invalid input. Please enter a number.\n";
            }
            else if (COLS  < 1 || COLS  > 7) {
                cout << "Number must be between 1 and 7.\n";
            }
            else {
                // Adjust for 0-based index (User types 1, we need 0)
                if (dropPiece(board, COLS - 1, currentPlayer)) {
                    validMove = true;
                } else {
                    cout << "That column is full! Try another.\n";
                }
            }
        }

        // Check for Win
        if (checkWin(board, currentPlayer)) {
            displayboard(board);
            cout << "Congratulations! Player " << currentPlayer << " wins!\n";
            gameOver = true;
        } 
        // Check for Draw
        else if (isBoardFull(board)) {
            displayboard(board);
            cout << "It's a draw! The board is full.\n";
            gameOver = true;
        } 
        else {
            // Switch Player
            if (currentPlayer == 'X') {
                currentPlayer = 'O';
            } else {
                currentPlayer='X';
            }
        }
    }

    return 0;
}
    
    

    


