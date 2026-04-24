/** 
 * @file StatsCalculatordvd.h
 * @brief A header file adapted from student-entry.cpp owned by Conor McIlhatton
 * @author Tsung-Huan Hsieh(Stuart)
*/

#ifndef STUDENT_ENTRY_H
#define STUDENT_ENTRY_H

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Student {
    public:
        Student();
        void inputName();
        void inputSubject();
        void inputScore();
        void gradeScore();
        void outputGrade();
        int getScore();
        string getName();
        string getSubject();
    private:
        string name;
        string subject;
        int score;
        char grade;
};

bool compareByScore(Student &s1, Student &s2);

#endif // STUDENT_ENTRY_H
