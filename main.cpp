#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    cout << "\n";
    for(int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | "
             << board[i][1] << " | "
             << board[i][2] << endl;
        if(i < 2)
            cout << "---|---|---" << endl;
    }
    cout << endl;
}

bool checkWin(char player) {
    for(int i = 0; i < 3; i++) {
        if(board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
        if(board[0][i] == player && board[1][i] == player && board[2][i] == player)
            return true;
    }

    if(board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;

    if(board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;

    return false;
}

bool isDraw() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(board[i][j] >= '1' && board[i][j] <= '9')
                return false;
        }
    }
    return true;
}

void makeMove(int choice, char player) {
    switch(choice) {
        case 1: board[0][0] = player; break;
        case 2: board[0][1] = player; break;
        case 3: board[0][2] = player; break;
        case 4: board[1][0] = player; break;
        case 5: board[1][1] = player; break;
        case 6: board[1][2] = player; break;
        case 7: board[2][0] = player; break;
        case 8: board[2][1] = player; break;
        case 9: board[2][2] = player; break;
        default: cout << "Invalid Move!\n";
    }
}

int main() {
    char player = 'X';
    int choice;

    while(true) {
        displayBoard();

        cout << "Player " << player << ", Enter Position (1-9): ";
        cin >> choice;

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if(choice < 1 || choice > 9 ||
           board[row][col] == 'X' ||
           board[row][col] == 'O') {
            cout << "Invalid Move! Try Again.\n";
            continue;
        }

        makeMove(choice, player);

        if(checkWin(player)) {
            displayBoard();
            cout << "Player " << player << " Wins!\n";
            break;
        }

        if(isDraw()) {
            displayBoard();
            cout << "Game Draw!\n";
            break;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}
