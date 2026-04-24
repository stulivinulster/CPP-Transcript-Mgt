/** 
 * @file Menu.h
 * @brief A public interface
 * @author Tsung-Huan Hsieh(Stuart)
 * @author Dearbhail Magill
 * @author Conor McIlhatton
*/

#pragma once
#include "LoginfileMain.h"
#include "FileReadercsv.h"

/** A class define a public interface of grounp project*/
class Menu
{
    public:
        Menu();
        int getUserInput();
        void printMenu();
};