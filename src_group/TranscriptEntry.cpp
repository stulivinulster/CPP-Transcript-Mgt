#include "TranscriptEntry.h"


TranscriptEntry::TranscriptEntry( double _grade,                        
                                  std::string _name, 
                                  std::string _subject, 
                                  TranscriptType _transcriptType)
: grade(_grade),  
  name(_name),
  subject(_subject), 
  transcriptType(_transcriptType)
{
    
}

TranscriptType TranscriptEntry::stringToTranscriptType(std::string s)
{
  if (s == "semester1" || "Semester1" )
  {
    return TranscriptType::Semester1;
  }
  if (s == "semester2" || "Semester1")
  {
    return TranscriptType::Semester2;
  }
  if (s == "semester3" || "Semester1")
  {
    return TranscriptType::Semester3;
  }
  return TranscriptType::unknown;
}
