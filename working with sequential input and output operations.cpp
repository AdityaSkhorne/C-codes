/*
Sequential input and output operations involve reading from or writing to a file in order, from the beginning to the end.
   These operations are commonly performed using ifstream for input and ofstream for output.
*/

/*
Input (ifstream) - Reading Sequentially:
  Reading Line by Line: Using getline() to read each line as a string.
  Reading Word by Word: Using the extraction operator (>>) to read one word at a time.
  Reading Character by Character: Using get() or getchar().
*/
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("example.txt");

    if (!inputFile) {
        cout << "Failed to open file for reading." << endl;
        return 1;
    }

    string line;
    // Reading line by line
    while (getline(inputFile, line)) {
        cout << line << endl;
    }

    inputFile.close();
    return 0;
}
/*
Explanation:
Opens example.txt for reading.
Reads the file line by line using getline().
Displays each line on the console.
*/





//Example: Sequential Output (ofstream):
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outputFile("output.txt");

    if (!outputFile) {
        cout << "Failed to open file for writing." << endl;
        return 1;
    }

    // Writing line by line
    outputFile << "Hello, World!" << endl;
    outputFile << "Sequential output example." << endl;
    outputFile << "This is line 3." << endl;

    outputFile.close();
    return 0;
}
/*
Explanation:
Opens output.txt for writing.
Writes multiple lines sequentially.
Closes the file.
*/


//Combined Example: Reading from One File and Writing to Another:
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("input.txt");
    ofstream outputFile("output.txt");

    if (!inputFile || !outputFile) {
        cout << "Failed to open one or both files." << endl;
        return 1;
    }

    string line;
    while (getline(inputFile, line)) {
        outputFile << line << endl;
    }

    inputFile.close();
    outputFile.close();
    return 0;
}
/*
Explanation:
Opens input.txt for reading and output.txt for writing.
Reads each line from input.txt and writes it to output.txt.
The operation is sequential from the beginning to the end of the file.
*/
