#include "computerplayer.h"
#include <cstdlib>

ComputerPlayer::ComputerPlayer(char sym) : Player(sym) {}

int ComputerPlayer::getMove(char board[3][3]) {
    int move;
    do {
        move = 1 + rand() % 9;
    } while (board[(move - 1) / 3][(move - 1) % 3] != ' ');
    return move;
}

