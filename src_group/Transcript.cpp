#include "TranscriptEntry.h"
#include "FileReadercsv.h"
#include <map>
#include <algorithm>
#include <iostream>
#include <cmath>
#include "Transcript.h"

/** construct, reading a csv data file */
Transcript::Transcript()
{
    
}
void Transcript::init(std::string filename)
{
    records = FileReadercsv::readCSV(filename);
}
/** return vector of all know subjects in the dataset*/
std::vector<std::string> Transcript::getKnownSubjects()
{
    std::vector<std::string> subjects;

    std::map<std::string,bool> subjMap;

    for (TranscriptEntry& e : records)
    {
        subjMap[e.subject] = true;
    }
    
    // now flatten the map to a vector of strings
    for (auto const& e : subjMap)
    {
        subjects.push_back(e.first);
    }
    return subjects;
}

std::vector<std::string> Transcript::getKnownNames()
{
    std::vector<std::string> names;
    std::map<std::string,bool> namMap;
    for (TranscriptEntry& e : records)
    {
        namMap[e.name] = true;
    }
    // now flatten the map to a vector of strings
    for (auto const& e : namMap)
    {
        names.push_back(e.first);
    }
    return names;
}

/** show list of Subjects to the Console*/
void Transcript::PrintSubjects()
{
    for (std::string e : getKnownSubjects())
    {
        std::cout << e << std::endl;
    }
}
/** show list of Names to the Console*/
void Transcript::PrintNames()
{
    for (std::string e : getKnownNames())
    {
        std::cout << e << std::endl;
    }
}
/** return vector of Records according to the sent filters 1*/
std::vector<TranscriptEntry> Transcript::getRecords(std::string subject)
{
    std::vector<TranscriptEntry> records_sub;
    for (TranscriptEntry& e : records)
    {
        if (e.subject == subject)
            {
                records_sub.push_back(e);
            }
    }
    return records_sub;
}
/** return vector of Records according to the sent filters 2*/
std::vector<TranscriptEntry> Transcript::getRecords(TranscriptType type, 
                                        std::string subject, 
                                        std::string name)
{
    std::vector<TranscriptEntry> records_sub;
    for (TranscriptEntry& e : records)
    {
        if (e.transcriptType == type && 
            e.subject == subject && 
            e.name == name )
            {
                records_sub.push_back(e);
            }
    }
    return records_sub;
}
/** return vector of Records according to the sent filters 1*/
std::vector<TranscriptEntry> Transcript::getRecordfromName(std::string name)
{
    std::vector<TranscriptEntry> records_sub;
    for (TranscriptEntry& e : records)
    {
        if (e.name == name)
            {
                records_sub.push_back(e);
            }
    }
    return records_sub;
}

double Transcript::getHighGrade(std::vector<TranscriptEntry>& records)
{
    double max = records[0].grade;
    for (TranscriptEntry& e : records)
    {
        if (e.grade > max)max = e.grade;
    }
    return max;
}


double Transcript::getLowGrade(std::vector<TranscriptEntry>& records)
{
    double min = records[0].grade;
    for (TranscriptEntry& e : records)
    {
        if (e.grade < min)min = e.grade;
    }
    return min;
}

double Transcript::getAverage(std::vector<TranscriptEntry>& records)
{
    double ave = 0;
    for (TranscriptEntry& e : records)
    {
        ave+= e.grade;
    }
    ave = ave/records.size();
    return ceil(ave); //return the number rounded up to 2 decimal places
}

void Transcript::insertRecord(TranscriptEntry& record)
{
    records.push_back(record);
    std::sort(records.begin(), records.end(), TranscriptEntry::compareByname);
}


