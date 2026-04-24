#pragma once
#ifndef AI_H
#define AI_H

#include "Utils.h"

class AI {
public:
    enum Difficulty { RANDOM = 1 };

    Difficulty difficulty;

    AI(Difficulty d = RANDOM);

    Move chooseMove();
};

#endif