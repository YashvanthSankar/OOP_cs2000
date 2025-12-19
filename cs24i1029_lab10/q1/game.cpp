#include "game.h"
#include "humanplayer.h"
#include "computerplayer.h"
#include <iostream>

Game::Game(int mode) {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';

    if (mode == 1) {
        player1 = std::make_unique<HumanPlayer>('X');
        player2 = std::make_unique<HumanPlayer>('O');
    } else if (mode == 2) {
        player1 = std::make_unique<HumanPlayer>('X');
        player2 = std::make_unique<ComputerPlayer>('O');
    } else {
        player1 = std::make_unique<ComputerPlayer>('X');
        player2 = std::make_unique<ComputerPlayer>('O');
    }
}

void Game::displayBoard() {
    std::cout << "\n";
    for (int i = 0; i < 3; i++) {
        std::cout << " ";
        for (int j = 0; j < 3; j++) {
            std::cout << board[i][j];
            if (j < 2) std::cout << " | ";
        }
        std::cout << "\n";
        if (i < 2) std::cout << "---+---+---\n";
    }
    std::cout << "\n";
}

bool Game::checkWin(char sym) {
    for (int i = 0; i < 3; i++)
        if ((board[i][0] == sym && board[i][1] == sym && board[i][2] == sym) ||
            (board[0][i] == sym && board[1][i] == sym && board[2][i] == sym))
            return true;
    if ((board[0][0] == sym && board[1][1] == sym && board[2][2] == sym) ||
        (board[0][2] == sym && board[1][1] == sym && board[2][0] == sym))
        return true;
    return false;
}

bool Game::isFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return false;
    return true;
}

void Game::play() {
    Player* current = player1.get();
    displayBoard();
    while (true) {
        int move = current->getMove(board);
        int row = (move - 1) / 3;
        int col = (move - 1) % 3;
        if (board[row][col] != ' ') {
            std::cout << "Cell taken, try again.\n";
            continue;
        }
        board[row][col] = current->getSymbol();
        displayBoard();
        if (checkWin(current->getSymbol())) {
            std::cout << "Player " << current->getSymbol() << " wins!\n";
            break;
        }
        if (isFull()) {
            std::cout << "It's a draw!\n";
            break;
        }
        current = (current == player1.get()) ? player2.get() : player1.get();
    }
}

