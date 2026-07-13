#include <iostream>
#include "Game.h"

using namespace std;

Game::Game()
    : player1("", 'X'),
      player2("", 'O')
{

}

void Game::startGame()
{
    cout << "==========================" << endl;
    cout << "      TIC TAC TOE" << endl;
    cout << "==========================" << endl;

    cout << "👤Enter Player 1 Name (x): ";
    cin >> player1.name;

    cout << "👤Enter Player 2 Name (o): ";
    cin >> player2.name;

    int row, col;
    char currentPlayer = 'X';

    while(true)
    {
        board.displayBoard();

        if(currentPlayer == 'X')
        {
            cout << player1.name << "'s Turn (X)" << endl;
        }
        else
        {
            cout << player2.name << "'s Turn (O)" << endl;
        }

        cout << "Enter row (0-2): ";
        cin >> row;

        cout << "Enter column (0-2): ";
        cin >> col;

        if(row < 0 || row > 2 || col < 0 || col > 2)
        {
            cout << "⚠️ Invalid position! Try again." << endl;
            continue;
        }

        if(board.placeMark(row, col, currentPlayer))
        {
            if(board.checkWinner(currentPlayer))
            {
                board.displayBoard();

                cout << endl;

                if(currentPlayer == 'X')
                {
                    cout << "Congratulations " << player1.name << "!" << endl;
                }
                else
                {
                    cout << "Congratulations " << player2.name << "!" << endl;
                }

                cout << "You Win!🎉" << endl;
                break;
            }

            if(board.isDraw())
            {
                board.displayBoard();
                cout << "Game Draw!🤝" << endl;
                break;
            }

            if(currentPlayer == 'X')
            {
                currentPlayer = 'O';
            }
            else
            {
                currentPlayer = 'X';
            }
        }
        else
        {
            cout << "That position is already taken!" << endl;
        }
    }
}