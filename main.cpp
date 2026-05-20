#include <iostream>
using namespace std;

class CGPACalculator
{
private:

    int numCourses;

    string courseName[100];
    float grades[100];
    int creditHours[100];

    float totalCredits;
    float totalGradePoints;
    float cgpa;

public:

    CGPACalculator()
    {
        totalCredits = 0;
        totalGradePoints = 0;
        cgpa = 0;
    }

    void inputData()
    {
        cout << "======================================" << endl;
        cout << "        CGPA CALCULATOR SYSTEM        " << endl;
        cout << "======================================" << endl;

        cout << "\nEnter number of courses: ";
        cin >> numCourses;

        for(int i = 0; i < numCourses; i++)
        {
            cout << "\nEnter details for Course " << i + 1 << endl;

            cout << "Course Name: ";
            cin >> courseName[i];

            cout << "Enter Grade Point (0 - 10): ";
            cin >> grades[i];

            cout << "Enter Credit Hours: ";
            cin >> creditHours[i];
        }
    }

    void calculateCGPA()
    {

        for(int i = 0; i < numCourses; i++)
        {
            totalCredits =
                totalCredits + creditHours[i];

            totalGradePoints =
                totalGradePoints + (grades[i] * creditHours[i]);
        }

        cgpa = totalGradePoints / totalCredits;
    }

    void displayResult()
    {
        cout << "\n\n======================================" << endl;
        cout << "           COURSE DETAILS             " << endl;
        cout << "======================================" << endl;

        cout << "\nCourse Name\tGrade\tCredit Hours" << endl;

        for(int i = 0; i < numCourses; i++)
        {
            cout << courseName[i] << "\t\t"
                 << grades[i] << "\t"
                 << creditHours[i] << endl;
        }

        cout << "\n--------------------------------------" << endl;

        cout << "Total Credits      : "
             << totalCredits << endl;

        cout << "Total Grade Points : "
             << totalGradePoints << endl;

        cout << "Final CGPA         : "
             << cgpa << endl;

        cout << "--------------------------------------" << endl;
    }
};

int main()
{
    

    CGPACalculator student;
    student.inputData();
    student.calculateCGPA();
    student.displayResult();
    return 0;
}