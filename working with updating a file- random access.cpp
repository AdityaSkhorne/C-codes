/*
Random access allows you to directly read from or write to any position in a file without reading all the preceding data. This is useful for updating specific records in a file.

1. Why Use Random Access?
 To modify a specific part of a file without rewriting the whole file.
 To access records directly using their position (index), which is faster than sequential access.

2. Functions Used for Random Access:
 seekg() – Sets the position of the next character to be read (get pointer).
 seekp() – Sets the position of the next character to be written (put pointer).
 tellg() – Returns the current position of the get pointer.
 tellp() – Returns the current position of the put pointer.
*/
#include <iostream>
#include <fstream>
using namespace std;

class Student {
    char name[20];
    int roll;
    float marks;
public:
    void getData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayData() {
        cout << "Name: " << name << "\nRoll: " << roll << "\nMarks: " << marks << endl;
    }
};

int main() {
    ofstream file;
    file.open("student.dat", ios::binary);

    if (!file) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    Student s;
    for (int i = 0; i < 3; i++) {
        s.getData();
        file.write((char*)&s, sizeof(s));
    }

    file.close();
    cout << "File created and records added successfully." << endl;
    return 0;
}





#include <iostream>
#include <fstream>
using namespace std;

class Student {
    char name[20];
    int roll;
    float marks;
public:
    void getData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayData() {
        cout << "Name: " << name << "\nRoll: " << roll << "\nMarks: " << marks << endl;
    }

    int getRoll() {
        return roll;
    }

    void updateMarks(float newMarks) {
        marks = newMarks;
    }
};

int main() {
    fstream file;
    Student s;
    int rollNo;
    float newMarks;
    bool found = false;

    // Open file for read and write in binary mode
    file.open("student.dat", ios::in | ios::out | ios::binary);

    if (!file) {
        cout << "Error in opening file!" << endl;
        return 1;
    }

    cout << "Enter roll number to update marks: ";
    cin >> rollNo;

    while (file.read((char*)&s, sizeof(s))) {
        if (s.getRoll() == rollNo) {
            cout << "\nCurrent Record: " << endl;
            s.displayData();

            cout << "\nEnter new marks: ";
            cin >> newMarks;

            s.updateMarks(newMarks);

            // Move the put pointer back by the size of one object
            file.seekp(-sizeof(s), ios::cur);

            // Write the updated object
            file.write((char*)&s, sizeof(s));

            found = true;
            cout << "\nRecord updated successfully." << endl;
            break;
        }
    }

    if (!found) {
        cout << "Record not found." << endl;
    }

    file.close();
    return 0;
}


/*
Explanation of the Code:
1. Reading and Writing:
ios::in | ios::out | ios::binary – Opens the file for both reading and writing in binary mode.
file.read((char*)&s, sizeof(s)); – Reads an object from the file.
file.write((char*)&s, sizeof(s)); – Writes an object to the file.

2. Random Access Using seekp:
file.seekp(-sizeof(s), ios::cur); – Moves the put pointer back by the size of one Student object.
-sizeof(s) – Moves the pointer back to the start of the current object.
ios::cur – Relative to the current position of the pointer.

3. Updating the Record:
The program finds the record by comparing the roll number.
It then updates the marks and writes the modified object at the same location.


6. How It Works:
The file is opened in read and write mode.
The program searches for the record with the specified roll number.
If found, it updates the marks and rewrites the object at the same position using seekp() for random access.
The process is efficient because it doesn't need to read or rewrite the entire file.

7. When to Use Random Access?
When updating specific records in large files.
In database management systems for faster retrieval and updates.
When working with fixed-size records like objects or structures.
*/