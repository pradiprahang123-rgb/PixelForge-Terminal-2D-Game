#include <iostream>
#include <vector>
using namespace std;

const int ROWS = 10;
const int COLS = 10;

void drawGrid(int playerX, int playerY, int goalX, int goalY, int moves) {
    cout << "\n\n==============================\n";
    cout << "   PIXELFORGE - WEEK 1\n";
    cout << "==============================\n\n";
    for (int x = 0; x < COLS + 2; x++) cout << "🧱";
    cout << "\n";
    for (int y = 0; y < ROWS; y++) {
        cout << "🧱";
        for (int x = 0; x < COLS; x++) {
            if (x == playerX && y == playerY) cout << "😀";
            else if (x == goalX && y == goalY) cout << "🏆";
            else cout << "⬛";
        }
        cout << "🧱\n";
    }
    for (int x = 0; x < COLS + 2; x++) cout << "🧱";
    cout << "\n\nMoves: " << moves << "\n";
    cout << "Controls: W=Up  A=Left  S=Down  D=Right  Q=Quit\n";
    cout << "Reach the trophy to win!\n\nEnter move: ";
}

int main() {
    vector<vector<char>> grid(ROWS, vector<char>(COLS, '.'));
    int playerX = 0, playerY = 0, goalX = 9, goalY = 9, moves = 0;
    char input;
    while (true) {
        drawGrid(playerX, playerY, goalX, goalY, moves);
        cin >> input;
        if (input == 'q' || input == 'Q') break;
        int newX = playerX, newY = playerY;
        if (input == 'w' || input == 'W') newY--;
        else if (input == 's' || input == 'S') newY++;
        else if (input == 'a' || input == 'A') newX--;
        else if (input == 'd' || input == 'D') newX++;
        else continue;
        if (newX >= 0 && newX < COLS && newY >= 0 && newY < ROWS) {
            playerX = newX; playerY = newY; moves++;
        } else {
            cout << "Blocked! You cannot go outside.\n";
        }
        if (playerX == goalX && playerY == goalY) {
            drawGrid(playerX, playerY, goalX, goalY, moves);
            cout << "\n*** YOU WIN! ***\n";
            cout << "You reached the goal in " << moves << " moves.\n";
            break;
        }
    }
    return 0;
}
