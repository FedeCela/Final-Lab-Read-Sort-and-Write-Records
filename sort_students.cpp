
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int SIZE = 5;

    string names[SIZE];
    int ids[SIZE];
    double gpas[SIZE];

    ifstream inputFile("student.txt");

    if (!inputFile.is_open()) {
        cout << "Error: Could not open student.txt." << endl;
        return 1;
    }

    for (int i = 0; i < SIZE; i++) {
        if (!(inputFile >> names[i] >> ids[i] >> gpas[i])) {
            cout << "Error: Could not read all student records." << endl;
            inputFile.close();
            return 1;
        }
    }

    inputFile.close();

    // Insertion sort by student name
    for (int i = 1; i < SIZE; i++) {
        string currentName = names[i];
        int currentId = ids[i];
        double currentGpa = gpas[i];

        int j = i - 1;

        while (j >= 0 && names[j] > currentName) {
            names[j + 1] = names[j];
            ids[j + 1] = ids[j];
            gpas[j + 1] = gpas[j];
            j--;
        }

        names[j + 1] = currentName;
        ids[j + 1] = currentId;
        gpas[j + 1] = currentGpa;
    }

    ofstream outputFile("sorted_student.txt");

    if (!outputFile.is_open()) {
        cout << "Error: Could not create sorted_student.txt." << endl;
        return 1;
    }

    outputFile << left
               << setw(15) << "Name"
               << setw(10) << "ID"
               << setw(10) << "GPA" << endl;

    outputFile << "-----------------------------------" << endl;

    for (int i = 0; i < SIZE; i++) {
        outputFile << left
                   << setw(15) << names[i]
                   << setw(10) << ids[i]
                   << fixed << setprecision(1) << gpas[i] << endl;
    }

    outputFile.close();

    cout << "Students sorted successfully!" << endl;
    cout << "Results saved in sorted_student.txt." << endl;

    return 0;
}

