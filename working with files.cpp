/*
file operations are handled using stream classes from the <fstream> header. These classes are designed to handle input and output operations with files in a way similar to standard input (cin) and output (cout) streams.

          ios
           |
    --------------
   |       |      |
istream  ostream fstream
   |        |       |
ifstream ofstream fstream

ifstream inherits from istream (for input operations)
ofstream inherits from ostream (for output operations)
fstream inherits from both istream and ostream (for both input and output)


Input Stream: Data flows into the program. (e.g., from a file to your program)
Output Stream: Data flows out of the program. (e.g., from your program to a file)

Types of File Streams
1. ifstream (input file stream)
Used for reading data from files.
Think of it like cin, but for files.

2. ofstream (output file stream)
Used for writing data to files.
Think of it like cout, but for files.

3. fstream (file stream)
Used for both reading and writing.
It combines the functionalities of ifstream and ofstream.


1. Opening a File 
We need to open a file before reading or writing.

   ifstream inputFile("example.txt");   // Opening for reading
   ofstream outputFile("example.txt");  // Opening for writing
   fstream file("example.txt");         // Opening for both


2. Closing a File
Always close the file to free resources.

    inputFile.close();
    outputFile.close();
    file.close();


If you want to add new text without erasing the old data, use the ios::app (append) mode:

   ofstream file("example2.txt", ios::app);    

*/
// Example: Writing to a File
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("example2.txt");  // Opens the file named "example.txt" for writing. If it doesn't exist, it creates the file.
  // or   ofstream file("example2.txt", ios::app);
    if (file.is_open()) {
        file << "Hello, this is a test message.";  // Writes the text into the file.
        file.close();  // Close the file
    } else {
        cout << "Failed to open file.";
    }

    return 0;
}



/*
note:
//   getline(input_stream, destination_string);
//   input_stream: The source to read from, like cin or an ifstream object.
//   destination_string: A string variable where the line will be stored.

//  cout << "Enter your full name: ";
//  getline(cin, name);
//  cout << "Hello, " << name << "!" << endl;


 You can use a custom character as a delimiter instead of a newline (\n):
    getline(cin, name, ',');
This will stop reading when it encounters a comma (,).
*/
//Example: Reading from a File
// The file must already exist; otherwise, it fails to open.
//   getline(input_stream, destination_string);
//   input_stream: The source to read from, like cin or an ifstream object.
//   destination_string: A string variable where the line will be stored.             
#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("example2.txt");  // Open file for reading,    If the file does not exist, it fails to open.
    string message;

    if (file.is_open()) {             // Check if the file is successfully opened,  If not, it executes the else block.
        while (getline(file, message)) {  // Reads each line from the file and stores it in message.
                                          // Stores each line in the message variable.
                                          // The while loop automatically stops when it reaches the end of the file (EOF).
            cout << message << endl;  // Display the content
        }
        file.close();  // Close the file
    } else {
        cout << "Failed to open file.";
    }

    return 0;
}






/*
Main Stream Classes for File Operations:
1. ifstream (Input File Stream)
Purpose: Used for reading data from a file.
Inheritance: Inherits from istream.
Common Functions:
.open() – Opens a file
.is_open() – Checks if the file is open
.close() – Closes the file
.eof() – Checks if the end of the file is reached
.fail() – Checks if the last operation failed
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inFile("example.txt");
    string line;

    if (!inFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    while (getline(inFile, line)) {
        cout << line << endl;
    }

    inFile.close();
    return 0;
}





/*
2. ofstream (Output File Stream)
Purpose: Used for writing data to a file.
Inheritance: Inherits from ostream.
Common Functions:
.open() – Opens a file (default: ios::out mode)
.is_open() – Checks if the file is open
.close() – Closes the file
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile("example.txt");

    if (!outFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    outFile << "Hello, File Handling in C++!" << endl;
    outFile << "This is a test." << endl;

    outFile.close();
    return 0;
}





/*
3. fstream (File Stream)
Purpose: Used for both reading from and writing to a file.
Inheritance: Inherits from both istream and ostream.
Common Functions: Combines the functions of both ifstream and ofstream.
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file;
    file.open("example.txt", ios::in | ios::out | ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    file << "Appending new text using fstream." << endl;

    file.seekg(0);  // Move the read pointer to the beginning of the file
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
    return 0;
}





/*
File Open Modes (ios Flags):
ios::in – Open for reading
ios::out – Open for writing
ios::app – Append mode (writes at the end)
ios::ate – Open and go to the end of the file
ios::trunc – Truncate the file (default for ios::out)
ios::binary – Binary mode
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Writing to a file
    ofstream outFile("example.txt");
    outFile << "This is a test file." << endl;
    outFile << "C++ file handling example." << endl;
    outFile.close();

    // Reading from a file
    ifstream inFile("example.txt");
    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}
