#include "maze.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

Maze::Maze() : grid(10, std::vector<char>(10, '.')), moves(0), gameOver(false) {
    srand(static_cast<unsigned>(time(nullptr)));

    playerX = rand() % 10;
    playerY = rand() % 10;
    grid[playerX][playerY] = 'P';

    do {
        goalX = rand() % 10;
        goalY = rand() % 10;
    } while (goalX == playerX && goalY == playerY);
    grid[goalX][goalY] = 'G';

    for (int i = 0; i < 10; i++) {
        int trapX = rand() % 10;
        int trapY = rand() % 10;
        if ((trapX == playerX && trapY == playerY) || (trapX == goalX && trapY == goalY))
            continue;
        traps.push_back({trapX, trapY});
        grid[trapX][trapY] = 'T';
    }
}

void Maze::display() {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            std::cout << grid[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "Moves: " << moves << "\n";
    std::cout << "Player Position: (" << playerX << ", " << playerY << ")\n\n";
}

bool Maze::movePlayer(char direction) {
    int newX = playerX;
    int newY = playerY;

    switch (direction) {
        case 'w': newX--; break;
        case 's': newX++; break;
        case 'a': newY--; break;
        case 'd': newY++; break;
        default:
            std::cout << "Invalid input!\n";
            return false;
    }

    if (newX < 0 || newX >= 10 || newY < 0 || newY >= 10) {
        std::cout << "Cannot move outside the maze!\n";
        return false;
    }

    grid[playerX][playerY] = '.';
    playerX = newX;
    playerY = newY;
    moves++;

    if (playerX == goalX && playerY == goalY) {
        std::cout << "You found the goal!\n";
        gameOver = true;
        return true;
    }

    for (auto &trap : traps) {
        if (playerX == trap.first && playerY == trap.second) {
            std::cout << "You stepped on a trap!\n";
            gameOver = true;
            return true;
        }
    }

    grid[playerX][playerY] = 'P';
    return true;
}

bool Maze::isGameOver() const {
    return gameOver;
}

void Maze::showResult() const {
    if (playerX == goalX && playerY == goalY)
        std::cout << "Congratulations! You won in " << moves << " moves!\n";
    else
        std::cout << "Game Over! You lost after " << moves << " moves.\n";
}

