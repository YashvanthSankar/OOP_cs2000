#ifndef GAME_H
#define GAME_H

#include "tictactoe.h"
#include "player.h"
#include <memory>
using namespace std;

class Game : public TicTacToe {
    char board[3][3];
    unique_ptr<Player> player1;
    unique_ptr<Player> player2;
    void displayBoard();
    bool checkWin(char sym);
    bool isFull();
public:
    Game(int mode);  // mode: 1=PvP, 2=PvC, 3=CvC
    void play() override;
};

#endif

