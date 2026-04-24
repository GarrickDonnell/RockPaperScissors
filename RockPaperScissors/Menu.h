#ifndef MENU_H
#define MENU_H

#include "Utils.h"
#include <string>

class Menu {
public:
    static void title();
    static std::string getPlayerName();
    static GameMode chooseMode();
    static int mainMenu();
};

#endif