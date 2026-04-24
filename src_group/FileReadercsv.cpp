#include "FileReadercsv.h"
#include <iostream>
#include <fstream>
#include <sstream>

FileReadercsv::FileReadercsv()
{

}

std::vector<TranscriptEntry> FileReadercsv::readCSV(std::string csvFilename)
{
    std::vector<TranscriptEntry> entries;

    std::ifstream csvFile{csvFilename};
    std::string row;
    if (csvFile.is_open())
    {
        while(std::getline(csvFile, row))
        {
            try {
                TranscriptEntry te = stringsToTE(split(row, ','));
                entries.push_back(te);
            }catch(const std::exception& e)
            {
                std::cout << "bad data"  << "    <<< caught one fail input data  "<< std::endl;
            }
        }// end of while
    }    
    std::cout << "read " << entries.size() << " entries"  << std::endl;
    return entries; 
}

std::vector<std::string> FileReadercsv::split(std::string Filerow, char separator)
{
    std::vector<std::string> cells;
    std::string cell;
    std::istringstream cellStream(Filerow);
    while (std::getline(cellStream, cell, separator))
    {
        cells.push_back(cell);
    }
    return cells;
}

TranscriptEntry FileReadercsv::stringsToTE(std::vector<std::string> cells)
{
    double grade;
    if (cells.size() != 4) // bad
    {
        std::cout << "Skip one bad input " << std::endl;
        throw std::exception{};
    }
    // we have 4 cells
    try {
         grade = std::stod(cells[3]);
    }catch(const std::exception& e){
        throw;        
    }
    TranscriptEntry te{grade,
                        cells[0],
                        cells[1], 
                        TranscriptEntry::stringToTranscriptType(cells[2])};
    return te; 
}

TranscriptEntry FileReadercsv::stringsToTE(std::string gradeString, 
                                    std::string name, 
                                    std::string subject, 
                                    std::string transcriptType)
{
    double grade;
    TranscriptType _transcriptType;
    try {
         grade = std::stod(gradeString);
    }catch(const std::exception& e){
        throw;        
    }
    TranscriptEntry te{grade, 
                        name,
                        subject, 
                        TranscriptEntry::stringToTranscriptType(transcriptType)};             
    return te;
}
     