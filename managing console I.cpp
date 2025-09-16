/*

        ios
         |
  ---------------
  |             |
istream       ostream
  |             |
  |           iostream
  |             |
 ifstream    ofstream

Class	  |  Description
----------|-------------------------------------------------
ios       |  virtual Base class for all stream classes.
istream	  |  Input stream class (e.g., cin).
ostream	  |  Output stream class (e.g., cout, cerr).
iostream  |	Input and Output stream class.
ifstream  |	Input file stream.
ofstream  |	Output file stream.



1. ios Class
Base class for all input and output streams.
Provides fundamental operations such as:
Formatting (e.g., setw, setprecision)
Error handling (e.g., fail(), eof())
e.g.
#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false); // Unsync with C-style I/O for faster operations
    cout << "Hello, World!" << endl;
    return 0;
}

2. istream Class
Derived from ios.
Handles input operations.
Object: cin (standard input from keyboard).
e.g.
#include <iostream>
using namespace std;
int main() {
    int num;
    cin >> num;
    cout << "You entered: " << num << endl;
    return 0;
}

3. ostream Class
Derived from ios.
Handles output operations.
Objects:
cout: Standard output to console.
cerr: Unbuffered error output.
clog: Buffered logging output.
e.g.
#include <iostream>
using namespace std;
int main() {
    cout << "This is cout" << endl;
    cerr << "This is cerr (error)" << endl;
    clog << "This is clog (log)" << endl;
    return 0;
}

4. iostream Class
Derived from both istream and ostream.
Supports both input and output operations.
Used in file I/O and for custom stream operations.

5. ifstream and ofstream Classes
Used for file input and output.
Derived from istream and ostream respectively.
e.g.
#include <fstream>
#include <iostream>
using namespace std;
int main() {
    ofstream fout("example.txt");
    fout << "Hello, File!" << endl;
    fout.close();

    ifstream fin("example.txt");
    string line;
    getline(fin, line);
    cout << "File content: " << line << endl;
    fin.close();
    return 0;
}

5. Common Member Functions

Function	      |   Description
------------------|--------------------------------------------
ios::fail()	      |   Checks for input failure.
ios::eof()	      |   Checks if end-of-file is reached.
ios::clear()	  |   Clears the error state.
ios::good()	      |   Checks if stream is in a good state.
istream::get()	  |   Reads a single character.
istream::getline()|	 Reads an entire line.
ostream::put()	  |   Writes a single character.
ostream::flush()  |	 Flushes the output buffer.



7. Differences Between cout, cerr, and clog
Feature	  |  cout	         |   cerr	             |  clog
----------|------------------|-----------------------|------------------------------
Purpose   |	Standard output	 |   Error messages	     |  Logging information
Buffering |	Buffered	     |   Unbuffered	         |  Buffered
Usage	  |  Normal output	 |   Errors and warnings |  Debugging and logging

8. Advantages of Stream Classes
Type-Safe: Prevents type mismatches.
Consistent Interface: Same syntax for all input and output operations.
Internationalization Support: Handles locale-specific formatting.

9. Summary
Stream classes provide a powerful and flexible way to manage I/O operations in C++.
Hierarchy starts from the base class ios and branches into input (istream) and output (ostream).
cin, cout, cerr, clog are built-in stream objects for console operations.
File handling is supported using ifstream, ofstream, and fstream.

10. Best Practices
Always check for errors using fail(), eof(), or good().
Use cerr for error messages and clog for logging/debugging.
Close file streams using close() to avoid data loss.
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("data.txt");
    fout << "Hello, World!" << endl;
    fout.close();

    ifstream fin("data.txt");
    string line;
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();

    clog << "Program executed successfully." << endl;
    return 0;
}
