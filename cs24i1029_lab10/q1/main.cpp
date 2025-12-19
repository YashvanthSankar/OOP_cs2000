#include "game.h"
#include <iostream>

int main() {
    int choice;
    std::cout << "Tic Tac Toe Game\n1. Player vs Player\n2. Player vs Computer\n3. Computer vs Computer\nChoose option: ";
    std::cin >> choice;

    Game ttt(choice);
    ttt.play();

    return 0;
}

