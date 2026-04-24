#include <iostream>
#include <string>
#include <vector>
#include "Menu.h"

Menu::Menu()
{

}

int Menu::getUserInput()
{
    int userInput = 0;
    std::string line;
    std::cout << "Type in 1-6" << std::endl;
    std::getline(std::cin, line);
    try{
        userInput = std::stoi(line);
    }catch(const std::exception& e)
    {

    }
    std::cout << "You chose: " << userInput << std::endl;
    return userInput;
}

void Menu::printMenu()
{
    // 1 print help
    std::cout << "1: Print help " << std::endl;
    // 2 Stuart(Tsung-Huan Hsieh)'s programme
    std::cout << "2: Log in .csv file with analysis function (Stuart's) programme" << std::endl;
    // 3 Conor's programme
    std::cout << "3: Student entry with leaderboard function (Conor's) program " << std::endl;
    // 4 Dearbhail's programme
    std::cout << "4: Calculates statistical measure (Dearbhail's) program" << std::endl;
    // 5 Terminate
    std::cout << "5: End the programme " << std::endl;
}