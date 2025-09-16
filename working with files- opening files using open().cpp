//  you can open files using the .open() method with ifstream, ofstream, or fstream.

// 1. Using ifstream::open() for Reading:
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file;
    file.open("example.txt");  // Open for reading

    if (!file.is_open()) {
        cout << "Failed to open file." << endl;
        return 1;
    }

    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
    return 0;
}




// 2. Using ofstream::open() for Writing:
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file;
    file.open("example.txt");  // Open for writing (overwrites existing content)

    if (!file.is_open()) {
        cout << "Failed to open file." << endl;
        return 1;
    }

    file << "This is a test message." << endl;
    file.close();
    return 0;
}




// 3. Using fstream::open() for Reading and Writing:
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file;
    file.open("example.txt", ios::in | ios::out | ios::app);  // Open for reading and appending

    if (!file.is_open()) {
        cout << "Failed to open file." << endl;
        return 1;
    }

    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }

    file << "Appending a new line!" << endl;
    file.close();
    return 0;
}
