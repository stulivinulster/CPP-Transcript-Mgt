/** 
 * @file FileReadercsv.h
 * @brief A class used to transform .csv file into recognizable data tpye for building a transcript dataset
 * @author Tsung-Huan Hsieh(Stuart)
*/

#pragma once
#include "TranscriptEntry.h"
#include <vector>
#include <string>

/** A class used to operate a process of transforming a .csvfile into a set of recognizable data
 * in order to build a transcript dataset.
*/
class FileReadercsv
{
    public:
        FileReadercsv();
        /** Robustly read the input csvfile row by row in while loop. 
         * Instantiate "TranscriptEntry" class representing each read-in row,
         * and then output a vector of the objects.
         * @param entries a vector of objects*/
        static std::vector<TranscriptEntry> readCSV(std::string csvFile);
        /** The function uses a stringstream to split the input string into cells based on the separator.
         * @param cell in std::string represent a cell of csvfile*/
        static std::vector<std::string> split(std::string s, char separator);
        /** The function converts usering input into an object of TranscriptEntry class*/
        static TranscriptEntry stringsToTE(std::string grade, 
                                        std::string name, 
                                        std::string subject, 
                                        std::string transcriptType);
    private:
        /** The function converts tokens into an object of TranscriptEntry class
         # @overload void GetTime(int &hours, int &minutes, int &seconds)
        */
        static TranscriptEntry stringsToTE(std::vector<std::string> strings);
     
};