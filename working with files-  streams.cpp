/*
| Feature         | ifstream                           | ofstream                            | fstream                                          |
|-----------------|------------------------------------|-------------------------------------|--------------------------------------------------|
| Purpose         | Reading from files                 | Writing to files                    | Both reading from and writing to files           |
| Inheritance     | Inherits from `istream`            | Inherits from `ostream`             | Inherits from both `istream` and `ostream`       |
| File Mode       | `ios::in` (default)                | `ios::out` (default)                | `ios::in` and/or `ios::out`                      |
| Operations      | Only input operations (reading)    | Only output operations (writing)    | Input and output operations                      |
| Example Usage   | `ifstream file("file.txt");`       | `ofstream file("file.txt");`        | `fstream file("file.txt", ios::in | ios::out);`  |
| Default Behavior| Fails if file does not exist       | Creates file if it does not exist   | Can read and write if the file exists            |
| Position Control| Can move read pointer (`seekg()`)  | Can move write pointer (`seekp()`)  | Can move both pointers (`seekg()` and `seekp()`) |
| Close Method    | `file.close()`                     | `file.close()`                      | `file.close()`                                   |
| Header Required | `<fstream>`                        | `<fstream>`                         | `<fstream>`                                      |

*/

/*
1. ifstream (Input File Stream):
Used for reading data from files.
Inherits from istream.
It only supports input operations (reading).
Syntax:
           #include <fstream>
           std::ifstream file("filename.txt");
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("example.txt");
    string line;

    if (file.is_open()) {
        while (getline(file, line)) {
            cout << line << endl;
        }
        file.close();
    } else {
        cout << "Unable to open file";
    }
    return 0;
}



/*
2. ofstream (Output File Stream):
Used for writing data to files.
Inherits from ostream.
It only supports output operations (writing).
Syntax:
           #include <fstream>
           std::ofstream file("filename.txt");
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("example.txt");
    if (file.is_open()) {
        file << "This is a line.\n";
        file << "This is another line.\n";
        file.close();
    } else {
        cout << "Unable to open file";
    }
    return 0;
}




/*
3. fstream (File Stream):
General-purpose file stream for both reading and writing.
Inherits from both ifstream and ofstream.
Can perform both input and output operations on files.
Syntax: 
         #include <fstream>
         std::fstream file("filename.txt", std::ios::in | std::ios::out);
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file;
    file.open("example.txt", ios::in | ios::out | ios::app);

    if (file.is_open()) {
        file << "Appending a line.\n";

        file.seekg(0);  // Go to the start of the file
        string line;
        while (getline(file, line)) {
            cout << line << endl;
        }
        file.close();
    } else {
        cout << "Unable to open file";
    }
    return 0;
}


/*
4. fstreambase:
The base class for all file stream classes (ifstream, ofstream, and fstream).
It defines common operations and functionalities for file handling, such as opening, closing, reading, and writing.
Note:

fstreambase is not used directly. It's inherited by ifstream, ofstream, and fstream.
Common File Modes:
ios::in – Open for input operations.
ios::out – Open for output operations.
ios::app – Append to the end of the file.
ios::ate – Move to the end of the file upon opening.
ios::trunc – Truncate the file (delete contents).
ios::binary – Open the file in binary mode.
*/
