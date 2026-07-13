#ifndef BOARD_H
#define BOARD_H

#include <iostream>
using namespace std;

class Board
{
public:
    char board[3][3];

    Board();

    void displayBoard();

    bool placeMark(int row, int col, char mark);

    bool checkWinner(char mark);

    bool isDraw();
};

#endif