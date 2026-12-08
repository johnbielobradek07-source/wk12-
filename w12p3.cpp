#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

// Structure to store employee data
struct Employee {
    string firstName;
    string lastName;
    double salary;
};

// Function to display all employees
void displayEmployees(const Employee employees[], int size) {
    cout << "\nEmployee List:\n";
    cout << left << setw(15) << "First Name"
         << setw(15) << "Last Name"
         << setw(10) << "Salary" << "\n";
    cout << "-------------------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << left << setw(15) << employees[i].firstName
             << setw(15) << employees[i].lastName
             << "$" << fixed << setprecision(2) << employees[i].salary << "\n";
    }
}

// Function to search employee by last name
int searchByLastName(const Employee employees[], int size, const string &lastName) {
    for (int i = 0; i < size; i++) {
        if (employees[i].lastName == lastName) {
            return i; // Found, return index
        }
    }
    return -1; // Not found
}

int main() {
    const int SIZE = 10;
    Employee employees[SIZE];

    // Open the data file
    ifstream file("employees.txt");
    if (!file) {
        cerr << "Error: Could not open employees.txt\n";
        return 1;
    }

    // Read data into array
    for (int i = 0; i < SIZE; i++) {
        if (!(file >> employees[i].firstName >> employees[i].lastName >> employees[i].salary)) {
            cerr << "Error: Not enough data in file.\n";
            return 1;
        }
    }
    file.close();

    // Display all employees
    displayEmployees(employees, SIZE);

    // Search loop
    string searchName;
    while (true) {
        cout << "\nEnter a last name to search (or type 'exit' to quit): ";
        cin >> searchName;

        if (searchName == "exit") break;

        int index = searchByLastName(employees, SIZE, searchName);
        if (index != -1) {
            cout << "Found: " << employees[index].firstName << " "
                 << employees[index].lastName << ", Salary: $"
                 << fixed << setprecision(2) << employees[index].salary << "\n";
        } else {
            cout << searchName << " not found.\n";
        }
    }

    return 0;
}