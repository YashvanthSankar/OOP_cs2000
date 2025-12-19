#ifndef HUMANPLAYER_H
#define HUMANPLAYER_H

#include "player.h"

class HumanPlayer : public Player {
public:
    HumanPlayer(char sym);
    int getMove(char board[3][3]) override;
};

#endif

