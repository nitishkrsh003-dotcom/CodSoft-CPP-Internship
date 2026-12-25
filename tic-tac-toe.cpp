
#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

void displayBoard() {
    cout << "\n";
    cout << " " << board[0][0] << " | "
         << board[0][1] << " | " << board[0][2] << endl;
    cout << "---|---|---" << endl;

    cout << " " << board[1][0] << " | "
         << board[1][1] << " | " << board[1][2] << endl;
    cout << "---|---|---" << endl;

    cout << " " << board[2][0] << " | "
         << board[2][1] << " | " << board[2][2] << endl;
    cout << "\n";
}

bool checkWin(char player) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

int main() {
    char currentPlayer = 'X';
    int choice;
    int moves = 0;

    cout << "==========================" << endl;
    cout << "     TIC TAC TOE GAME" << endl;
    cout << "==========================" << endl;

    while (moves < 9) {
        displayBoard();

        cout << "Player " << currentPlayer;
        cout << ", enter position (1-9): ";
        cin >> choice;

        if (choice < 1 || choice > 9) {
            cout << "Invalid position! Try again.\n";
            continue;
        }

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O') {
            cout << "Position already occupied! Try again.\n";
            continue;
        }

        board[row][col] = currentPlayer;
        moves++;

        if (checkWin(currentPlayer)) {
            displayBoard();
            cout << "Congratulations! Player "
                 << currentPlayer << " wins!\n";
            return 0;
        }

        if (currentPlayer == 'X')
            currentPlayer = 'O';
        else
            currentPlayer = 'X';
    }

    displayBoard();
    cout << "Game Draw!\n";

    return 0;
}
