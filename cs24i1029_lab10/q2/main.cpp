#include "maze.h"
#include <iostream>

int main() {
    Maze game;
    char move;

    std::cout << "Welcome to Maze Runner!\nUse 'w' (up), 's' (down), 'a' (left), 'd' (right)\n\n";

    while (!game.isGameOver()) {
        game.display();
        std::cout << "Enter your move: ";
        std::cin >> move;
        game.movePlayer(move);
    }

    game.display();
    game.showResult();

    return 0;
}

