#include "Menu.h"
#include "student-entrydvd.h"
#include "StatsCalculatordvd.h"


int main()
{   
    Menu publicinterface{};
    //publicinterface.init();
    int input;
    while(true)
    {
        std::cout << "This is group programme type 2-4 to Stuart's, Conor's, and Dearbhail's programme, respectively " << std::endl;
        std::cout << "or 1 to get more details " << std::endl;
        publicinterface.printMenu();
        input = publicinterface.getUserInput();

        if (input == 0) // bad input
        {
            std::cout << "Invalid choice. Choose 1-5" << std::endl;
        }
        if (input == 1) // Help
        {
            std::cout << std::endl << std::endl << "This is the group project programme interface! " << std::endl;
            std::cout << "Please input 2-4 to Tsung-Huan's, Conor's or Dearbhail's programme " << std::endl;
            std::cout << "or 5 to quit " << std::endl << std::endl;
        }
        if (input == 2) //Tsung-Huan(Stuart)'s programme
        {
            std::cout << "Welcome to Tsung-Huan(Stuart)'s programme" << std::endl;
            std::cout << "Please input a file name, or paste the example file name as shown below" << std::endl;
            LoginfileMain app{};
            app.init();
        }
        
        if (input==3) //Conor's programme
        {
            cout << "You are now in Conor's programme: "<< endl;
            // Declare a variable to hold the number of students
            int numStudents;
            // Ask the user to enter the number of students in the class
            cout << "Enter the number of students in the class: ";
            // Read the number of students from the user input and store it in numStudents
            cin >> numStudents;
            // Create a vector of Student objects with size equal to the number of students
            vector<Student> students(numStudents);
            // Loop through each student and ask for their name, subject, and score, and calculate their grade
            for (int i = 0; i < numStudents; i++) {
                cout << "\nStudent " << i+1 << ":" << endl;
                students[i].inputName();
                students[i].inputSubject();
                students[i].inputScore();
                students[i].gradeScore();
            }
            // Print the grades of all the students in the class
            cout << "\nGrades:\n" << endl;
            for (int i = 0; i < numStudents; i++) {
                students[i].outputGrade();
            }
            // Sort the students by score, from highest to lowest
            sort(students.begin(), students.end(), compareByScore);
            // Print the leaderboard, which shows the students with the highest scores at the top
            cout << "\nLeaderboard (scores highest to lowest):\n" << endl;
            for (int i = 0; i < numStudents; i++) {
                cout << i+1 << ". " << students[i].getName() << " (" << students[i].getSubject() << "): " << students[i].getScore() << endl;
            }
            // Calculate the average score in the class by summing up all the scores and dividing by the number of students
            int sumScores = 0;
            for (int i = 0; i < numStudents; i++) {
                sumScores += students[i].getScore();
            }
            double averageScore = sumScores / numStudents;
            // Print the average score in the class
            cout << "\nAverage score in the class: " << averageScore << endl;
            // Print the highest and lowest scores, along with the names of the students who achieved those scores
            cout << "\nHighest score: " << students[0].getScore() << " (" << students[0].getName() << " for " << students[0].getSubject() << ")" << endl;
            cout << "Lowest score: " << students[numStudents-1].getScore() << " (" << students[numStudents-1].getName() << " for " << students[numStudents-1].getSubject() << ")" << endl;
            }
        if (input==4) //Dearbhail's programme
        {
            cout << "You are now enter Dearbhail's programme: "<<endl;
            int count;
            std::cout << "The following program takes in a set of numbers and calculates important statistical measures like the minimum, maximum, average, and median. It then allows the user to choose which measure they want to see from a menu \n";
            std::cout <<"//////////////////////////////////////////////////////////////////////////////////////////////////////////// \n";
            std::cout << "Enter the number of results to be analysed: ";
            std::cin >> count;

            StatsCalculator calculator;
            calculator.inputValues(count);
            calculator.calculateStats();
            calculator.displayMenu();
        }
        if (input==5) //END
        {
            cout << "You are now leaving the programme... "<< endl<< "Bye";
            break;
        }
        //publicinterface.processUserInput(input);
    }
}