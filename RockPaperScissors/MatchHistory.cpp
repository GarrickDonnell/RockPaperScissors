#include "MatchHistory.h"
#include "Utils.h"
#include <iostream>
#include <iomanip>

void MatchHistory::add(Move p, Move a, int r) {
    history.push_back({ p, a, r });
}

void MatchHistory::print(GameMode mode) {
    std::cout << "\n=== Match History ===\n";
    for (int i = 0; i < history.size(); i++) {
        std::cout << std::setw(3) << i + 1 << ". "
            << "You: " << moveToString(history[i].playerMove, mode)
            << " | AI: " << moveToString(history[i].aiMove, mode)
            << " | Result: ";

        if (history[i].result == 1)
            Color::printColor("WIN\n", Color::GREEN);
        else if (history[i].result == -1)
            Color::printColor("LOSS\n", Color::RED);
        else
            Color::printColor("TIE\n", Color::YELLOW);
    }
}