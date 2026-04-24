#include "LoginfileMain.h"
#include "TranscriptEntry.h"
#include "FileReadercsv.h"
#include <iostream>
#include <vector>
#include <fstream>

LoginfileMain::LoginfileMain()
{
    std::string filename = getFilename();
    std::cout << "You input: " << filename << std::endl;
    Transcript.init(filename);
    //Transcript.PrintSubjects();
    //printTranscriptStats();
}

void LoginfileMain::init()
{ 
    int input;
    while(true)
    {
        printMenu(); 
        input = getUserOption(); //1-5
        if (input == 6) 
        {
            std::cout << "You are leaving file log-in function " << std::endl;
            break;
        }  
        processUserOption(input);
    }
}


void LoginfileMain::printMenu()
{
    // 1 print help
    std::cout << "1: Print help " << std::endl;
    // 2 print list of subject
    std::cout << "2: Print list of subject" << std::endl;
    // 3 make an grade input
    std::cout << "3: Make an grade input " << std::endl;
    // 4 print transcript stats 
    std::cout << "4: Print transcript stats " << std::endl;
    // 5 get average of input name 
    std::cout << "5: Input name to get year's average " << std::endl;
    // 6 go back
    std::cout << "6: Go back to last menu " << std::endl;
    std::cout << "============== " << std::endl;
}

void LoginfileMain::printTranscriptStats()
{
    for (std::string const& p : Transcript.getKnownSubjects())
    {
        std::cout << "Subject: " << p << std::endl;
        std::vector<TranscriptEntry> entries = Transcript.getRecords(p);                                                            
        std::cout << "Seen: " << entries.size() << std::endl;
        std::cout << "Highest grade: " << Transcript::getHighGrade(entries) << std::endl;
        std::cout << "lowest grade: " << Transcript::getLowGrade(entries) << std::endl;
        std::cout << "Average grade: " << Transcript::getAverage(entries) << std::endl;
    }
}

void LoginfileMain::getaverageofname()
{
    Transcript.PrintNames();
    std::string userOption;
    std::cout << "Type name: " << std::endl;
    std::getline(std::cin, userOption);
    std::cout << "You type: " << userOption << std::endl;
    try{
        std::vector<TranscriptEntry> entries = Transcript.getRecordfromName(userOption); 
        std::cout << "Seen: " << entries.size() << std::endl;
        std::cout << "Average grade: " << Transcript::getAverage(entries) << std::endl;
    }catch(const std::exception& e)
    {
        std::cout << "There's no such name, please check the spelling" << std::endl;
    }
}

void LoginfileMain::printHelp()
{
    std::cout << "Help - Check the transcript and statistics of grade, choose input or long in .cvs file " << std::endl;
}

void LoginfileMain::entergrade()
{
    std::cout << "Make an ask - enter the amount: name, subject, semester, grade, eg  Ada,Englsih literature,Semester1,80" << std::endl;
    std::string input;
    std::getline(std::cin, input);
    std::vector<std::string> cells = FileReadercsv::split(input, ',');
    if (cells.size() != 4)
    {
        std::cout << "LoginfileMain::entergrade Bad input! " << input << std::endl;
    }
    else {
        try {
            TranscriptEntry te = FileReadercsv::stringsToTE(
                cells[3],
                cells[0], 
                cells[1], 
                cells[2] 
            );
            Transcript.insertRecord(te);
        }catch (const std::exception& e)
        {
            std::cout << " LoginfileMain::enterAsk Bad input " << std::endl;
        }   
    }
    std::cout << "You typed: " << input << std::endl;
}
 
int LoginfileMain::getUserOption()
{
    int userOption = 0;
    std::string line;
    std::cout << "Type in 1-6" << std::endl;
    std::getline(std::cin, line);
    try{
        userOption = std::stoi(line);
    }catch(const std::exception& e)
    {
        // 
    }
    std::cout << "You chose: " << userOption << std::endl;
    return userOption;
}

std::string LoginfileMain::getFilename()
{
    std::string filename = "";
    std::ifstream openfile;
    std::string inputfilename;
    openfile.open(inputfilename);
    //filename = inputfilename;
    while (openfile.is_open()==0)
    {
        std::cout << "eg. C:\\Users\\user.DESKTOP-ULKA6NA\\Downloads\\transcript.csv" << "   <<<you must copy a right path of prebulit dataset ranscript.csv in your computer" << std::endl;
        std::getline(std::cin, inputfilename);
        openfile.open(inputfilename);
        filename = inputfilename;
        if (openfile.is_open()==0)
        {
            std::cout << "try again" << std::endl;
        }
    }
    openfile.close();
    return filename;
}

void LoginfileMain::processUserOption(int userOption)
{
    if (userOption == 0) // bad input
    {
        std::cout << "Invalid choice. Choose 1-6" << std::endl;
    }
    if (userOption == 1) 
    {
        printHelp();
    }
    if (userOption == 2) 
    {
        std::cout << "A list of subject: " << std::endl << std::endl;
        Transcript.PrintSubjects();
    }
    if (userOption == 3) 
    {
        entergrade();
    }
    if (userOption == 4) 
    {
        printTranscriptStats();
    }
    if (userOption == 5) 
    {
        getaverageofname();
    }     
}
