#include "Menu.h"
#include "Utils.h"
#include <iostream>

void Menu::title() {
    Color::printColor("\n=== ROCK PAPER SCISSORS++ ===\n", Color::CYAN);
}

std::string Menu::getPlayerName() {
    std::cout << "Enter your player name: ";
    std::string name;
    std::cin >> name;
    return name;
}

GameMode Menu::chooseMode() {
    std::cout << "\nChoose Game Mode:\n";
    std::cout << "1. Normal (Rock Paper Scissors)\n";
    std::cout << "2. Elements (Water Fire Grass)\n";
    std::cout << "3. ForkKnife (Wood Brick Metal)\n> ";
    int m;
    std::cin >> m;
    return (GameMode)m;
}

int Menu::mainMenu() {
    std::cout << "\n=== Main Menu ===\n";
    std::cout << "1. Play Round\n";
    std::cout << "2. View Stats\n";
    std::cout << "3. View Match History\n";
    std::cout << "4. Save & Exit\n";
    std::cout << "> ";
    int c;
    std::cin >> c;
    return c;
}