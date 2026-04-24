#pragma once
#ifndef GAME_H
#define GAME_H

#include "PlayerProfile.h"
#include "AI.h"
#include "MatchHistory.h"
#include "Utils.h"

class Game {
private:
    PlayerProfile player;
    AI ai;
    MatchHistory history;
    GameMode mode;

public:
    Game(const std::string& playerName, GameMode m);

    void playRound();
    void showStats();
    void showHistory();
    void saveProfile();
};

#endif