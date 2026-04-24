#include "Menu.h"
#include "Game.h"
#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    Menu::title();
    std::string name = Menu::getPlayerName();
    GameMode mode = Menu::chooseMode();

    Game game(name, mode);

    bool running = true;
    while (running) {
        int choice = Menu::mainMenu();
        switch (choice) {
        case 1: game.playRound(); break;
        case 2: game.showStats(); break;
        case 3: game.showHistory(); break;
        case 4:
            game.saveProfile();
            running = false;
            break;
        default:
            std::cout << "Invalid option.\n";
        }
    }

    std::cout << "\nThanks for playing!\n";
    return 0;
}