/** 
 * @file Transcript.h
 * @brief As a dataset of transcript
 * @author Tsung-Huan Hsieh(Stuart)
*/

#pragma once
#include "TranscriptEntry.h"
#include "FileReadercsv.h"
#include <string>
#include <vector>
/** This is a class represent a transcript dataset*/
class Transcript
{
    public:
        /** construct, reading a csv data file */
        Transcript();
        void init(std::string filename);
        /** return vector of all subjects in the dataset*/
        std::vector<std::string> getKnownSubjects();
        /** return vector of all names in the dataset*/
        std::vector<std::string> getKnownNames();
        void PrintSubjects();
        void PrintNames();
        /** return vector of Records according to the sent filters*/
        std::vector<TranscriptEntry> getRecordfromName(std::string name);
        std::vector<TranscriptEntry> getRecords(std::string subject);
        std::vector<TranscriptEntry> getRecords(TranscriptType type, 
                                              std::string subject, 
                                              std::string name);
        void insertRecord(TranscriptEntry& record);\
        /** return the highest grade of given dataset*/
        static double getHighGrade(std::vector<TranscriptEntry>& records);
        /** return the lowest grade of given dataset*/
        static double getLowGrade(std::vector<TranscriptEntry>& records);
        /** return the average grade of given dataset*/
        static double getAverage(std::vector<TranscriptEntry>& records);
    private:
        std::vector<TranscriptEntry> records;

};
