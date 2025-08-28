#include <iostream>
//Quinn Alvine
//8/28/25

using namespace std;

void PrintMenu() {
    cout << endl << "<------------------------>" << endl;
    cout << "1. Input Grades" << endl;
    cout << "2. Calculate and Display Average" << endl;
    cout << "3. Assign and Display Letter Grade" << endl;
    cout << "4. Quit" << endl;
}

void inputGrades(double& g1, double& g2, double& g3) {
    double grade1;
    double grade2;
    double grade3;
    cin >> grade1 >> grade2 >> grade3;
    if (grade1 < 0 or grade2 < 0 or grade3 < 0) {
        cout << "Grade can not below zero" << endl;
        cout << "Input Failed" << endl;
    } else if (grade1 > 100 or grade2 > 100 or grade3 > 100) {
        cout << "Grade can not be greater than 100" << endl;
        cout << "Input Failed" << endl;
    } else {
        g1 = grade1;
        g2 = grade2;
        g3 = grade3;
    }
}

double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) {
    if (average >= 90.0) {
        return 'A';
    } else if (average <= 89.0 && average >= 80.0) {
        return 'B';
    } else if (average <= 79.0 && average >= 70.0) {
        return 'C';
    } else if (average <= 69.0 && average >= 60.0) {
        return 'D';
    } else {
        return 'F';
    }
}

int main() {
    double grade1, grade2, grade3 = 0.0;
    int input;

    do {
        PrintMenu();
        cout << "What would you like to do: ";
        cin >> input;
        switch (input) {
            case 1:
                cout << endl << "Enter three grades: ";
                inputGrades(grade1, grade2, grade3);
                break;
            case 2:
                cout << endl << "Displaying Average: " << calculateAverage(grade1, grade2, grade3);
                break;
            case 3:
                cout << endl << "Displaying Average Grade: " << getLetterGrade(calculateAverage(grade1, grade2, grade3)) << endl;
                break;
            case 4:
                cout << endl << "Quit" << endl;
                break;
            default:
                cout << endl << "Please enter a valid input." << endl;
                break;
        }
    } while (input != 4);

    return 0;
}