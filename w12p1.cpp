#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

// Structure to hold student data
struct Student {
    string firstName;
    string lastName;
    double gpa;
};

// Function to read student data from file
bool readStudentsFromFile(const string &filename, Student students[], int size) {
    ifstream infile("10gpa.txt");
    if (!infile) {
        cerr << "Error: Cannot open file '" << "10gpa.txt" << "'." << endl;
        return false;
    }

    for (int i = 0; i < size; ++i) {
        if (!(infile >> students[i].firstName >> students[i].lastName >> students[i].gpa)) {
            cerr << "Error: Not enough valid data in file." << endl;
            return false;
        }
    }

    infile.close();
    return true;
}

// Function to display students in normal order
void displayStudents(const Student students[], int size) {
    cout << "\nStudents (Normal Order):\n";
    cout << left << setw(15) << "First Name" 
         << setw(15) << "Last Name" 
         << setw(5) << "GPA" << endl;
    cout << "----------------------------------------\n";
    for (int i = 0; i < size; ++i) {
        cout << left << setw(15) << students[i].firstName
             << setw(15) << students[i].lastName
             << fixed << setprecision(2) << students[i].gpa << endl;
    }
}

// Function to display students in reverse order
void displayStudentsReverse(const Student students[], int size) {
    cout << "\nStudents (Reverse Order):\n";
    cout << left << setw(15) << "First Name" 
         << setw(15) << "Last Name" 
         << setw(5) << "GPA" << endl;
    cout << "----------------------------------------\n";
    for (int i = size - 1; i >= 0; --i) {
        cout << left << setw(15) << students[i].firstName
             << setw(15) << students[i].lastName
             << fixed << setprecision(2) << students[i].gpa << endl;
    }
}

int main() {
    const int NUM_STUDENTS = 10;
    Student students[NUM_STUDENTS];

    string filename = "students.txt"; // Data file name

    // Read students from file
    if (!readStudentsFromFile(filename, students, NUM_STUDENTS)) {
        return 1; // Exit if file reading fails
    }

    // Display students in normal order
    displayStudents(students, NUM_STUDENTS);

    // Display students in reverse order
    displayStudentsReverse(students, NUM_STUDENTS);

    return 0;

}