#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int MAX = 50;

// Function to read data file into arrays
int readData(string cities[], int pops[]) {
    ifstream infile("data.txt");
    infile.open("data.txt");
    int count = 0;

    while (infile >> cities[count] >> pops[count]) {
        count++;
    }

    infile.close();
    return count;
}

// Function to display arrays
void displayData(const string cities[], const int pops[], int count) {
    cout << R"("City Data Loaded:")" << endl;
    for (int i = 0; i < count; i++) {
        cout << cities[i] << "  " << pops[i] << endl;
    }
    cout << endl;
}

// Sequential search function
int searchCity(const string cities[], int count, const string& key) {
    for (int i = 0; i < count; i++) {
        if (cities[i] == key)
            return i;
    }
    return -1;
}

int main() {
    string cities[MAX];
    int pops[MAX];

    int count = readData(cities, pops);
    displayData(cities, pops, count);

    cout << "Enter city name, Ctrl+Z to stop: ";

    string input;
    while (cin >> input) {
        int index = searchCity(cities, count, input);

        if (index != -1)
            cout << cities[index] << " has a population of " << pops[index] << endl;
        else
            cout << input << " not found" << endl;

        cout << "Enter city name, Ctrl+Z to stop: ";
    }

   
    return 0;
}