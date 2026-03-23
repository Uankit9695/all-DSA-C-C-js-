#include <iostream>
#include <vector>

class TicTacToe {
public:
    TicTacToe() : board(3, std::vector<char>(3, ' ')), currentPlayer('X') {}

    void printBoard() const {
        for (const auto& row : board) {
            for (char cell : row) {
                std::cout << cell << " | ";
            }
            std::cout << std::endl << "---------" << std::endl;
        }
    }

    bool makeMove(int row, int col) {
        if (row < 0 || row >= 3 || col < 0 || col >= 3 || board[row][col] != ' ') {
            std::cout << "Invalid move. Try again." << std::endl;
            return false;
        }

        board[row][col] = currentPlayer;
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        return true;
    }

    bool checkWinner() const {
        // Check rows, columns, and diagonals for a win
        for (int i = 0; i < 3; ++i) {
            if (checkLine(i, 0, 0, 1) ||  // Check row
                checkLine(0, i, 1, 0) ||  // Check column
                (i == 0 && checkLine(0, 0, 1, 1)) ||  // Check diagonal from top-left to bottom-right
                (i == 2 && checkLine(0, 2, 1, -1))) { // Check diagonal from top-right to bottom-left
                return true;
            }
        }

        return false;
    }

    bool isBoardFull() const {
        for (const auto& row : board) {
            for (char cell : row) {
                if (cell == ' ') {
                    return false;
                }
            }
        }
        return true;
    }

    char getCurrentPlayer() const {
        return currentPlayer;
    }

private:
    std::vector<std::vector<char>> board;
    char currentPlayer;

    bool checkLine(int row, int col, int rowInc, int colInc) const {
        char firstCell = board[row][col];
        if (firstCell == ' ') {
            return false;  // No win if the first cell is empty
        }

        for (int i = 1; i < 3; ++i) {
            if (board[row + i * rowInc][col + i * colInc] != firstCell) {
                return false;  // No win if any cell in the line is different
            }
        }

        return true;  // Found a win along the line
    }
};

int main() {
    TicTacToe game;
    int row, col;

    do {
        game.printBoard();

        std::cout << "Player " << game.getCurrentPlayer() << ", enter your move (row and column): ";
        std::cin >> row >> col;

        if (game.makeMove(row, col)) {
            if (game.checkWinner()) {
                game.printBoard();
                std::cout << "Player " << game.getCurrentPlayer() << " wins! Congratulations!" << std::endl;
                break;
            } else if (game.isBoardFull()) {
                game.printBoard();
                std::cout << "The game is a draw. Well played!" << std::endl;
                break;
            }
        }

    } while (true);

    return 0;
}
