#pragma once
#ifndef PLAYERPROFILE_H
#define PLAYERPROFILE_H

#include <string>

class PlayerProfile {
public:
    std::string name;
    int wins;
    int losses;
    int ties;

    PlayerProfile();
    PlayerProfile(std::string n);

    void recordWin();
    void recordLoss();
    void recordTie();

    void printStats();
    void save();
    bool load(const std::string& n);
};

#endif