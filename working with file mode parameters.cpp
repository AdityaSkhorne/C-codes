/*
When opening a file in C++ using fstream, ifstream, or ofstream, you can specify how the file should be accessed 
     by using file mode parameters.
    These are constants defined in the <fstream> header.

1.  ios::in
Opens the file for reading.
Used with ifstream or fstream.
File must exist; otherwise, it fails to open.
          ifstream infile("example.txt", ios::in);

2.  ios::out
Opens the file for writing.
Used with ofstream or fstream.
Creates a new file if it doesn't exist.
Overwrites existing content.
       ofstream outfile("example.txt", ios::out);

3.  ios::app
Opens the file for appending.
Data is written at the end of the file.
Creates a new file if it doesn't exist.
          ofstream appendfile("example.txt", ios::app);

4.  ios::ate
Opens the file and moves the write pointer to the end.
Unlike ios::app, it allows writing anywhere in the file after moving the pointer.
          fstream file("example.txt", ios::in | ios::out | ios::ate);

5.  ios::trunc
Truncates the file (deletes all content) if it already exists.
Commonly used with ios::out.
          ofstream outfile("example.txt", ios::out | ios::trunc);

6.  ios::binary
Opens the file in binary mode instead of text mode.
Used for reading or writing binary data (e.g., images, executables).
          fstream file("example.dat", ios::in | ios::binary);



Combining Modes:
You can combine multiple modes using the bitwise OR (|) operator.

Examples:
1. Reading and Writing:
        fstream file("example.txt", ios::in | ios::out);

2. Writing in Binary Mode:
         ofstream file("example.bin", ios::out | ios::binary);

3. Appending in Binary Mode:
         ofstream file("example.bin", ios::app | ios::binary);
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Writing to a file
    ofstream outFile("example.txt", ios::out | ios::trunc);
    outFile << "Hello, World!" << endl;
    outFile.close();

    // Appending to a file
    ofstream appendFile("example.txt", ios::app);
    appendFile << "Appending this line." << endl;
    appendFile.close();

    // Reading from a file
    ifstream inFile("example.txt", ios::in);
    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}
