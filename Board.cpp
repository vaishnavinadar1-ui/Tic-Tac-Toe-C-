#include "Board.h"

Board::Board()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            board[i][j] = ' ';
        }
    }
}

void Board::displayBoard()
{
    cout << endl;

    for(int i = 0; i < 3; i++)
    {
        cout << " ";

        for(int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if(j < 2)
            {
                cout << " | ";
            }
        }

        cout << endl;

        if(i < 2)
        {
            cout << "---+---+---" << endl;
        }
    }

    cout << endl;
}

bool Board::placeMark(int row, int col, char mark)
{
    if(board[row][col] == ' ')
    {
        board[row][col] = mark;
        return true;
    }

    return false;
}

bool Board::checkWinner(char mark)
{
    // Check rows
    for(int i = 0; i < 3; i++)
    {
        if(board[i][0] == mark &&
           board[i][1] == mark &&
           board[i][2] == mark)
        {
            return true;
        }
    }

    // Check columns
    for(int i = 0; i < 3; i++)
    {
        if(board[0][i] == mark &&
           board[1][i] == mark &&
           board[2][i] == mark)
        {
            return true;
        }
    }

    // Check first diagonal
    if(board[0][0] == mark &&
       board[1][1] == mark &&
       board[2][2] == mark)
    {
        return true;
    }

    // Check second diagonal
    if(board[0][2] == mark &&
       board[1][1] == mark &&
       board[2][0] == mark)
    {
        return true;
    }

    return false;
}

bool Board::isDraw()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(board[i][j] == ' ')
            {
                return false;
            }
        }
    }

    return true;
}