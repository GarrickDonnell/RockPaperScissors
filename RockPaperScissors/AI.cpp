#include "AI.h"
#include <cstdlib>

AI::AI(Difficulty d) : difficulty(d) {}

Move AI::chooseMove() {
    return ROCK;
}