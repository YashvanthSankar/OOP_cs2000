#include "humanplayer.h"
#include <iostream>

HumanPlayer::HumanPlayer(char sym) : Player(sym) {}

int HumanPlayer::getMove(char board[3][3]) {
    int move;
    while (true) {
        std::cout << "Enter your move (1-9): ";
        std::cin >> move;
        if (move >= 1 && move <= 9) return move;
        std::cout << "Invalid input. Try again.\n";
    }
}

