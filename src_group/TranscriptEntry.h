/** 
 * @file TranscriptEntry.h
 * @brief As a data storage type representing a row of transcript
 * @author Tsung-Huan Hsieh(Stuart)
*/
#pragma once
#include <string>
/** A class to represent three different kinds of record */
enum class TranscriptType{Semester1, Semester2, Semester3, unknown};
/** A class to represent a row of a transcript */
class TranscriptEntry
{
    public:

        TranscriptEntry( double _grade,                 
                        std::string _name, 
                        std::string _subject, 
                        TranscriptType _transcriptType);
        /** Convert string into the data type TranscriptType*/
        static TranscriptType stringToTranscriptType(std::string s);
        static bool compareByname(TranscriptEntry& t1, TranscriptEntry& t2)
        {
            return t1.name < t2.name;
        }  
        static bool compareBygradeAsc(TranscriptEntry& t1, TranscriptEntry& t2)
        {
            return t1.grade < t2.grade;
        }
         static bool compareBygradeDesc(TranscriptEntry& t1, TranscriptEntry& t2)
        {
            return t1.grade > t2.grade;
        }
        double grade;
        double amount;
        std::string name;
        std::string subject;
        TranscriptType transcriptType;
};
