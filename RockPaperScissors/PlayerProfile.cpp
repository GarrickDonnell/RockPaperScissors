#include "PlayerProfile.h"
#include <iostream>
#include <fstream>

PlayerProfile::PlayerProfile() : wins(0), losses(0), ties(0) {}
PlayerProfile::PlayerProfile(std::string n) : name(n), wins(0), losses(0), ties(0) {}

void PlayerProfile::recordWin() { wins++; }
void PlayerProfile::recordLoss() { losses++; }
void PlayerProfile::recordTie() { ties++; }

void PlayerProfile::printStats() {
    std::cout << "\n=== Player Stats: " << name << " ===\n";
    std::cout << "Wins: " << wins << "\n";
    std::cout << "Losses: " << losses << "\n";
    std::cout << "Ties: " << ties << "\n";
}

void PlayerProfile::save() {
    std::ofstream file("player_" + name + ".dat");
    if (!file) return;
    file << name << "\n" << wins << "\n" << losses << "\n" << ties << "\n";
}

bool PlayerProfile::load(const std::string& n) {
    std::ifstream file("player_" + n + ".dat");
    if (!file) return false;
    name = n;
    file >> wins >> losses >> ties;
    return true;
}