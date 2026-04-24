#include "Game.h"
#include "Utils.h"
#include <iostream>

Game::Game(const std::string& playerName, GameMode m)
    : player(playerName), ai(AI::RANDOM), mode(m) {
}

void Game::playRound() {
    std::cout << "\nChoose your move:\n";

    if (mode == NORMAL)
        std::cout << "1. Rock\n2. Paper\n3. Scissors\n> ";
    else if (mode == ELEMENTS)
        std::cout << "1. Water\n2. Fire\n3. Grass\n> ";
    else
        std::cout << "1. Wood\n2. Brick\n3. Metal\n> ";

    int choice;
    std::cin >> choice;

    Move playerMove = intToMove(choice, mode);
    if (playerMove == INVALID) {
        std::cout << "Invalid choice.\n";
        return;
    }

    Move aiMove = intToMove((rand() % 3) + 1, mode);

    std::cout << "\nYou chose: " << moveToString(playerMove, mode) << "\n";
    std::cout << "AI chose: " << moveToString(aiMove, mode) << "\n";

    int result = determineWinner(playerMove, aiMove, mode);

    if (result == 1) {
        Color::printColor("You WIN!\n", Color::GREEN);
        player.recordWin();
    }
    else if (result == -1) {
        Color::printColor("You LOSE!\n", Color::RED);
        player.recordLoss();
    }
    else {
        Color::printColor("It's a TIE.\n", Color::YELLOW);
        player.recordTie();
    }

    history.add(playerMove, aiMove, result);
}

void Game::showStats() {
    player.printStats();
}

void Game::showHistory() {
    history.print(mode);
}

void Game::saveProfile() {
    player.save();
}