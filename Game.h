#ifndef GAME_H
#define GAME_H

#include "Player.h"
#include "Board.h"

class Game
{
public:
    Player player1;
    Player player2;
    Board board;

    Game();

    void startGame();
};

#endif