/*
File pointers are used to track the position of the read or write operations within a file. They determine where data is read from or written to.

1. get pointer (gptr)
Used for reading from a file.
Indicates the current position in the input stream.
Managed by the ifstream or fstream object in input mode.

2. put pointer (pptr)
Used for writing to a file.
Indicates the current position in the output stream.
Managed by the ofstream or fstream object in output mode.


To manipulate file pointers, C++ provides the following member functions:

1. seekg()
Moves the get pointer to a specified location.
Syntax:
      file.seekg(offset, direction);
Example:
      file.seekg(10, ios::beg);  // Move to the 10th byte from the start
      
2. seekp()
Moves the put pointer to a specified location.
Syntax:
      file.seekp(offset, direction);
Example:
      file.seekp(-5, ios::end);  // Move to the 5th byte from the end

3. tellg()
Returns the current position of the get pointer.
Syntax:
      streampos pos = file.tellg();

4. tellp()
Returns the current position of the put pointer.
Syntax:
      streampos pos = file.tellp();
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file("example.txt", ios::in | ios::out | ios::trunc);
    file << "Hello, C++ World!";

    // Move get pointer to the beginning
    file.seekg(0, ios::beg);

    // Read first 5 characters
    char buffer[6];
    file.read(buffer, 5);
    buffer[5] = '\0';
    cout << "First 5 characters: " << buffer << endl;

    // Move put pointer to overwrite "World" with "User"
    file.seekp(13, ios::beg);
    file << "User!";

    // Display modified content
    file.seekg(0, ios::beg);
    string line;
    getline(file, line);
    cout << "Modified line: " << line << endl;

    file.close();
    return 0;
}



/*
offset specifies the number of bytes to move.
Positive offset → Moves forward.
Negative offset → Moves backward.
The movement is relative to the direction specified (ios::beg, ios::cur, or ios::end).
Precise control over file reading and writing is achieved using offsets and direction flags.


syntax:
file.seekg(offset, direction);  // For get pointer (reading)
file.seekp(offset, direction);  // For put pointer (writing)


Flag	  |  Description
----------|--------------------------------
ios::beg  |	Beginning of the file
ios::cur  |	Current position of the pointer
ios::end  |	End of the file


1. Move to Specific Position from Start (ios::beg):
           file.seekg(10, ios::beg);  // Move get pointer to the 10th byte from the start

2. Move Forward from Current Position (ios::cur):
           file.seekp(5, ios::cur);   // Move put pointer 5 bytes forward from current position

3. Move Backward from End (ios::end):
           file.seekg(-20, ios::end); // Move get pointer 20 bytes backward from end
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file("example.txt", ios::in | ios::out | ios::trunc);
    file << "Hello, C++ World!";

    // Move get pointer to the 7th byte from the start
    file.seekg(7, ios::beg);

    // Read the next 3 characters
    char buffer[4];
    file.read(buffer, 3);
    buffer[3] = '\0';
    cout << "Read characters: " << buffer << endl;

    // Move put pointer to overwrite "C++" with "User"
    file.seekp(7, ios::beg);
    file << "User";

    // Display modified content
    file.seekg(0, ios::beg);
    string line;
    getline(file, line);
    cout << "Modified line: " << line << endl;

    file.close();
    return 0;
}
