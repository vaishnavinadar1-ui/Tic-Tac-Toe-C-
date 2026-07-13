#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>
using namespace std;

class Player
{
public:
    string name;
    char symbol;

    Player(string n, char s);

    void displayInfo();
};

#endif