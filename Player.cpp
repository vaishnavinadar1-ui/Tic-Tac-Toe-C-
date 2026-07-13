#include "Player.h"

Player::Player(string n, char s)
{
    name = n;
    symbol = s;
}

void Player::displayInfo()
{
    cout << "Player: " << name << endl;
    cout << "Symbol: " << symbol << endl;
}