#include "student-entrydvd.h"

Student::Student() {}

void Student::inputName() {
    cout << "Enter the student's name: ";
    cin >> name;
}
void Student::inputSubject() {
    cout << "Enter the student's subject: ";
    cin >> subject;
}
void Student::inputScore() {
    do {
        cout << "Enter " << name << "'s score for " << subject << " (0-100): ";
        cin >> score;
    } while (score < 0 || score > 100);
}
void Student::gradeScore() {
    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) {
        grade = 'C';
    } else if (score >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }
}
void Student::outputGrade() {
    cout << name << "'s grade for " << subject << " is: " << grade << endl;
}
int Student::getScore() {
    return score;
}
string Student::getName() {
    return name;
}
string Student::getSubject() {
    return subject;
}
bool compareByScore(Student &s1, Student &s2) {
    return s1.getScore() > s2.getScore();
}