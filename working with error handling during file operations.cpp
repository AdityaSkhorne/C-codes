/*
Handling errors effectively during file operations is crucial to ensure robust and reliable programs.
  In C++, error handling with file operations can be done using file stream member functions and checking the state of the stream.

 Using File Stream Member Functions
1. is_open()
Purpose: Checks if the file was successfully opened.
Returns: true if the file is open, false otherwise.
Usage: Primarily used to ensure the file is accessible before performing read or write operations. 
if (file.is_open()) {
    // File is open
} else {
    // Error opening file
}

2. fail()
Purpose: Checks if the last operation failed (e.g., type mismatch while reading).
Returns: true if an error occurred, false otherwise.
Usage: Commonly used to detect invalid input or failed write operations.
if (file.fail()) {
    // Last operation failed
}

3. eof()
Purpose: Checks if the end of the file has been reached.
Returns: true if end-of-file is reached, false otherwise.
Usage: Useful for looping through file content until the end.
while (!file.eof()) {
    // Read from file
}

4. bad()
Purpose: Checks if a non-recoverable error occurred (e.g., hardware failure).
Returns: true if a critical error occurred, false otherwise.
Usage: Useful for error handling in robust file systems.
if (file.bad()) {
    // Non-recoverable error occurred
}

5. good()
Purpose: Checks if no error has occurred.
Returns: true if no errors are present, false otherwise.
Usage: Used to verify the overall state of the file stream.
if (file.good()) {
    // Stream is in good state
}

*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream infile;
    infile.open("example.txt");

    // Check if file is opened successfully
    if (!infile.is_open()) {
        cout << "Error: File could not be opened!" << endl;
        return 1;
    }

    // Check for any issues after opening the file
    if (infile.fail()) {
        cout << "Error: File operation failed!" << endl;
        return 1;
    }

    // Reading the file content
    char ch;
    while (infile.get(ch)) {
        cout << ch;
    }

    // Check if end of file is reached
    if (infile.eof()) {
        cout << "\nEnd of file reached successfully." << endl;
    }
    else if (infile.bad()) {
        cout << "Error: A non-recoverable error occurred!" << endl;
    }
    else if (infile.fail()) {
        cout << "Error: Input operation failed!" << endl;
    }

    infile.close();
    return 0;
}

/*
3. Explanation of the Code:
is_open() checks if the file was successfully opened. If not, it prints an error message and exits.
fail() checks for any issues after the file operation.
get() is used to read characters one by one.
After the reading loop:
eof() confirms the end of the file.
bad() detects a critical error (e.g., hardware failure).
fail() checks if an input operation failed due to data type mismatch or other reasons.
*/


/*
4. Exception Handling with try-catch:
C++ file streams can also throw exceptions. To handle these, you can use exceptions() and try-catch blocks.
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream infile;
    infile.exceptions(ifstream::failbit | ifstream::badbit);

    try {
        infile.open("example.txt");
        cout << "File opened successfully!" << endl;

        char ch;
        while (infile.get(ch)) {
            cout << ch;
        }

        infile.close();
    }
    catch (const ifstream::failure& e) {
        cout << "Exception occurred: " << e.what() << endl;
    }

    return 0;
}

/*
5. Explanation of Exception Handling Code:
exceptions() is used to enable exceptions for specific error states (failbit and badbit).
If an error occurs during file operations, an exception is thrown.
catch block catches the exception and prints the error message using .what().


6. Best Practices for Error Handling in File Operations:
Always Check File Opening:
Use is_open() to check if the file was opened successfully.
Combine Multiple Checks:
Use fail(), eof(), and bad() appropriately to catch different errors.
Close Files Properly:
Always close files after operations to release resources.
Use Exceptions for Critical Errors:
Enable exceptions using .exceptions() for critical file operations.
Provide Clear Error Messages:
Inform the user about what went wrong to improve the debugging experience.


When to Use Which Method:
Use member functions (is_open(), fail(), etc.) for simple checks and error handling.
Use exceptions (try-catch) for more complex scenarios where multiple file operations are involved, or when you need detailed error messages.
*/