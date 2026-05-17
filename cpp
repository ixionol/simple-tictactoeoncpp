#include <iostream>
using namespace std;
int main()
{
	int board[3][3] = { 0 };
	int player1 = 1;
	int player2 = 2;
	int currentPlayer = player1;
	while (true) {
		int ans1 = 0, ans2 = 0, ans3 = 0, ans4 = 0, ans5 = 0, ans6 = 0, ans7 = 0, ans8 = 0;
		int row, col;
		cout << "Player " << currentPlayer << ", enter your move (row and column): ";
		cin >> row >> col;
		if (row < 0 || row > 2 || col < 0 || col > 2) {
			cout << "Invalid move. Try again." << endl;
			continue;
		}
		if (board[row][col] == 0)
		{
			board[row][col] = currentPlayer;
			cout << "Current board state:" << endl;
			for (int i = 0; i < 3; i++)
			{
				for (int j = 0; j < 3; j++)
				{
					cout << board[i][j] << " ";
				}
				cout << endl;
			}
		}
		else
		{
			cout << "Cell already occupied. Try again. Or wrong move." << endl;
			continue;
		}
		// win check
		for (int i = 0; i < 3; i++) {
			// column check
			if (board[i][0] != 0 && board[i][0] == board[i][1] && board[i][0] == board[i][2]) {
				cout << "Player " << board[i][0] << " wins!" << endl;
				return 0;
			}
			// row check
			if (board[0][i] != 0 && board[0][i] == board[1][i] && board[0][i] == board[2][i]) {
				cout << "Player " << board[0][i] << " wins!" << endl;
				return 0;
			}
		}
		//diagonal check
		if (board[0][0] != 0 && board[0][0] == board[1][1] && board[0][0] == board[2][2]) {
			cout << "Player " << board[0][0] << " wins!" << endl;
			return 0;
		}
		if (board[0][2] != 0 && board[0][2] == board[1][1] && board[0][2] == board[2][0]) {
			cout << "Player " << board[0][2] << " wins!" << endl;
			return 0;
		}
		//draw check
		bool draw = true;
		for (int i = 0; i < 3; i++)
			for (int j = 0; j < 3; j++)
				if (board[i][j] == 0)
					draw = false;
		if (draw) {
			cout << "Draw!" << endl;
			return 0;
		}
		currentPlayer = (currentPlayer == player1) ? player2 : player1;
	}
}
//6767676767
//this code implements a simple command-line Tic Tac Toe game for two players.the game board is represented as a 3x3 array, where players take turns entering their moves. The program checks for wins and draws after each move and displays the current state of the board.
