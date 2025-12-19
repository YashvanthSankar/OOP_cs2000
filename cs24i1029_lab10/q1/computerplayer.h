#ifndef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "player.h"

class ComputerPlayer : public Player {
public:
    ComputerPlayer(char sym);
    int getMove(char board[3][3]) override;
};

#endif

