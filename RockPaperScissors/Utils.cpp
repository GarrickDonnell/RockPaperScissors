#include "Utils.h"
#include <iostream>

const std::string Color::RESET = "\033[0m";
const std::string Color::RED = "\033[31m";
const std::string Color::GREEN = "\033[32m";
const std::string Color::YELLOW = "\033[33m";
const std::string Color::BLUE = "\033[34m";
const std::string Color::MAGENTA = "\033[35m";
const std::string Color::CYAN = "\033[36m";
const std::string Color::WHITE = "\033[37m";

void Color::printColor(const std::string& text, const std::string& color) {
    std::cout << color << text << RESET;
}

std::string moveToString(Move m, GameMode mode) {
    if (mode == NORMAL) {
        if (m == ROCK) return "Rock";
        if (m == PAPER) return "Paper";
        if (m == SCISSORS) return "Scissors";
    }
    if (mode == ELEMENTS) {
        if (m == WATER) return "Water";
        if (m == FIRE) return "Fire";
        if (m == GRASS) return "Grass";
    }
    if (mode == FORKKNIFE) {
        if (m == WOOD) return "Wood";
        if (m == BRICK) return "Brick";
        if (m == METAL) return "Metal";
    }
    return "Invalid";
}

Move intToMove(int x, GameMode mode) {
    if (mode == NORMAL) {
        if (x == 1) return ROCK;
        if (x == 2) return PAPER;
        if (x == 3) return SCISSORS;
    }
    if (mode == ELEMENTS) {
        if (x == 1) return WATER;
        if (x == 2) return FIRE;
        if (x == 3) return GRASS;
    }
    if (mode == FORKKNIFE) {
        if (x == 1) return WOOD;
        if (x == 2) return BRICK;
        if (x == 3) return METAL;
    }
    return INVALID;
}

int determineWinner(Move p1, Move p2, GameMode mode) {
    if (p1 == p2) return 0;

    if (mode == NORMAL) {
        if ((p1 == ROCK && p2 == SCISSORS) ||
            (p1 == PAPER && p2 == ROCK) ||
            (p1 == SCISSORS && p2 == PAPER)) return 1;
        return -1;
    }

    if (mode == ELEMENTS) {
        if ((p1 == WATER && p2 == FIRE) ||
            (p1 == FIRE && p2 == GRASS) ||
            (p1 == GRASS && p2 == WATER)) return 1;
        return -1;
    }

    if (mode == FORKKNIFE) {
        if ((p1 == METAL && p2 == BRICK) ||
            (p1 == BRICK && p2 == WOOD) ||
            (p1 == WOOD && p2 == METAL)) return 1;
        return -1;
    }

    return -1;
}