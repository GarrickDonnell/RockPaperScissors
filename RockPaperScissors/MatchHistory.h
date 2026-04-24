#pragma once
#ifndef MATCHHISTORY_H
#define MATCHHISTORY_H

#include "Utils.h"
#include <vector>

struct MatchRecord {
    Move playerMove;
    Move aiMove;
    int result;
};

class MatchHistory {
public:
    std::vector<MatchRecord> history;

    void add(Move p, Move a, int r);
    void print(GameMode mode);
};

#endif