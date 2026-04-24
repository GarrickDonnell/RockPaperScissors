#pragma once
#ifndef UTILS_H
#define UTILS_H

#include <string>

enum GameMode { NORMAL = 1, ELEMENTS = 2, FORKKNIFE = 3 };

enum Move {
    ROCK = 1, PAPER = 2, SCISSORS = 3,
    WATER = 4, FIRE = 5, GRASS = 6,
    WOOD = 7, BRICK = 8, METAL = 9,
    INVALID = -1
};

namespace Color {
    extern const std::string RESET;
    extern const std::string RED;
    extern const std::string GREEN;
    extern const std::string YELLOW;
    extern const std::string BLUE;
    extern const std::string MAGENTA;
    extern const std::string CYAN;
    extern const std::string WHITE;

    void printColor(const std::string& text, const std::string& color);
}

std::string moveToString(Move m, GameMode mode);
Move intToMove(int x, GameMode mode);
int determineWinner(Move p1, Move p2, GameMode mode);

#endif