/** 
 * @file LoginfileMain.h
 * @brief As a data storage type representing a row of transcript
 * @author Tsung-Huan Hsieh(Stuart)
*/

#pragma once
#include <string>
#include <vector>
#include "TranscriptEntry.h"
#include "Transcript.h"

/** A class represent a completed functionality of login .csv file in programme  */
class LoginfileMain
{
    public:
        LoginfileMain();
        /** Call this to start the sim */
        void init();
    private: 
        void printMenu();
        void printTranscriptStats();
        void getaverageofname();
        void printHelp();
        void entergrade();
        int getUserOption();
        std::string getFilename();
        void processUserOption(int userOption);
        Transcript Transcript{};
};
