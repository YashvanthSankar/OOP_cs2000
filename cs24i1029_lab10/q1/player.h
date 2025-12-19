#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
protected:
    char symbol;
public:
    Player(char sym) : symbol(sym) {}
    virtual int getMove(char board[3][3]) = 0;
    char getSymbol() const { return symbol; }
    virtual ~Player() {}
};

#endif

