/*
1.  put() Function:
Purpose: Writes a single character to a file.
Used with: ofstream or fstream (in output mode).
syntax:
     ofstream outputFile;
     outputFile.put(char_variable);

2.  get() Function:
Purpose: Reads a single character from a file.
Used with: ifstream or fstream (in input mode).
Syntax: 
     ifstream inputFile;
     inputFile.get(char_variable);     
*/

// example on put()
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outputFile("example.txt");

    if (!outputFile) {
        cout << "Failed to open file for writing." << endl;
        return 1;
    }

    char ch = 'A';
    outputFile.put(ch);  // Writing character 'A'
    outputFile.put('\n'); // Writing a newline character
    outputFile.put('B');  // Writing character 'B'

    outputFile.close();
    cout << "Characters written to file." << endl;
    return 0;
}




// example on get()
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("example.txt");

    if (!inputFile) {
        cout << "Failed to open file for reading." << endl;
        return 1;
    }

    char ch;
    while (inputFile.get(ch)) {  // Read character by character
        cout << ch;
    }

    inputFile.close();
    return 0;
}






// I/O operations on characters
#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;

int main()
{
    char string[80];

    cout<<"enter the string: ";
    cin>>string;

    int len=strlen(string);

    fstream file;
    cout<<"\n opening the txt file and storing the string in it\n\n";

    file.open("TEXT", ios::in | ios::out);

    for(int i=0; i<len; i++)
    {
        file.put(string[i]);
    }
    file.seekg(0);

    char ch;
    cout<<"reading the file contents: ";
    while(file)
    {
        file.get(ch);
        cout<<ch;
    }

return 0;
}




/*
3. write() Function:
Purpose: Writes a block of bytes to a file.
Used with: ofstream or fstream (in output mode).
Syntax: 
     ofstream outputFile;
     outputFile.write((char*)&variable, sizeof(variable));
Details:
First argument: Pointer to the data to be written ((char*)&variable).
Second argument: Number of bytes to write (sizeof(variable)).
*/
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outputFile("binary.dat", ios::binary);

    if (!outputFile) {
        cout << "Failed to open file for binary writing." << endl;
        return 1;
    }

    int num = 12345;                             // Writes the integer 12345 as raw bytes.
    outputFile.write((char*)&num, sizeof(num));  // Writing integer as binary

    outputFile.close();
    cout << "Binary data written to file." << endl;
    return 0;
}




/*
4. read() Function:
Purpose: Reads a block of bytes from a file.
Used with: ifstream or fstream (in input mode).
Syntax: 
         ifstream inputFile;
         inputFile.read((char*)&variable, sizeof(variable));
Details:
First argument: Pointer to the buffer to store data ((char*)&variable).
Second argument: Number of bytes to read (sizeof(variable)).
*/

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("binary.dat", ios::binary);

    if (!inputFile) {
        cout << "Failed to open file for binary reading." << endl;
        return 1;
    }

    int num;
    inputFile.read((char*)&num, sizeof(num));  // Reading integer from binary file
    cout << "Number read from file: " << num << endl;

    inputFile.close();
    return 0;
}



/*
Function |	Purpose                | Used With	|   Type of Data
---------|-------------------------|------------|--------------------------------
put()	 |   Write a single char   | ofstream	|   Text
get()	 |   Read a single char	   | ifstream	|   Text
write()  | 	Write a block of bytes | ofstream	|   Binary
read()	 |   Read a block of bytes | ifstream	|   Binary


When to Use Them:
put() and get():

When working with text files character by character.
Suitable for processing special characters (e.g., newline, space).
write() and read():

When dealing with binary data or structures.
Useful for faster file I/O as data is written/read as raw bytes.
*/
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

const char *filename = "BINARY";

int main() {
    float height[4] = {175.5, 153.0, 167.25, 160.70};

    // Write the height array to the binary file
    ofstream outfile;
    outfile.open(filename, ios::binary);
    if (!outfile) {
        cout << "Error opening file for writing." << endl;
        return 1;
    }
    outfile.write((char *) &height, sizeof(height));
    outfile.close();

    // Reset the array to 0 to verify reading from the file
    for (int i = 0; i < 4; i++) {
        height[i] = 0;
    }

    // Read the height array from the binary file
    ifstream infile;
    infile.open(filename, ios::binary);
    if (!infile) {
        cout << "Error opening file for reading." << endl;
        return 1;
    }
    infile.read((char *) &height, sizeof(height));
    infile.close();

    // Display the read values with precision
    cout.setf(ios::showpoint);
    for (int i = 0; i < 4; i++) {
        cout << setw(10) << setprecision(2) << height[i];
    }
    cout << endl;

    return 0;
}
