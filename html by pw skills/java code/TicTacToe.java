
import java.util.*;

public class TicTacToe {

    public static char[][] board = new char[3][3];

    public static void main(String[] args) {

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                board[i][j] = '-';
            }
        }

        boolean gameOver = false;
        char currentPlayer = 'X';
        while (!gameOver) {
            printBoard();

            System.out.println("Player " + currentPlayer + ", please enter your move (row, column): ");
            Scanner sc = new Scanner(System.in);
            int row = sc.nextInt();
            int column = sc.nextInt();

            if (row < 0 || row > 2 || column < 0 || column > 2 || board[row][column] != '-') {
                System.out.println("Invalid move. Please try again.");
                continue;
            }

            board[row][column] = currentPlayer;
            if (checkWinner(currentPlayer)) {
                gameOver = true;
                System.out.println("Congratulations, player " + currentPlayer + "! You won!");
            }
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }

        if (!gameOver) {
            System.out.println("Draw!");
        }
    }

    private static void printBoard() {
        System.out.println("+---+---+---+");
        for (int i = 0; i < 3; i++) {
            System.out.println("| " + board[i][0] + " | " + board[i][1] + " | " + board[i][2] + " |");
            System.out.println("+---+---+---+");
        }
    }

    private static boolean checkWinner(char player) {
        for (int i = 0; i < 3; i++) {
            if (board[i][0] == player && board[i][1] == player && board[i][2] == player) {
                return true;
            }
        }

        for (int i = 0; i < 3; i++) {
            if (board[0][i] == player && board[1][i] == player && board[2][i] == player) {
                return true;
            }
        }

        if (board[0][0] == player && board[1][1] == player && board[2][2] == player) {
            return true;
        }
        if (board[0][2] == player && board[1][1] == player && board[2][0] == player) {
            return true;
        }
        return false;
    }
}