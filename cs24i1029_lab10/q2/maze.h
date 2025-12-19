#ifndef MAZE_H
#define MAZE_H
#include <vector>
class Maze {
private:
    std::vector<std::vector<char>> grid;
    int playerX, playerY;
    int goalX, goalY;
    std::vector<std::pair<int, int>> traps;
    int moves;
    bool gameOver;
public:
    Maze();
    void display();
    bool movePlayer(char direction);
    bool isGameOver() const;
    void showResult() const;
};
#endif