/*
 you can design your own manipulators to customize the input/output formatting. 
    Custom manipulators are typically implemented as functions that return an ostream or istream reference. Here's how to create and use them.
1. What is a Manipulator?
Manipulators are used to control the formatting of input and output.
Examples: endl, setw(), setprecision(), etc.

 custom manipulators are implemented using functions that take and return references to ostream or istream. This allows you to create reusable and readable formatting tools for input and output.
*/

/*
1. Output Manipulator (ostream)
Syntax:
     ostream& manipulator(ostream& output) {
           // Custom manipulation logic
         return output;
         }
ostream&: The function returns a reference to the output stream.
output: The reference to the output stream (cout, ofstream, etc.).
This allows chaining with the insertion (<<) operator.
*/
#include <iostream>
using namespace std;

// Custom output manipulator
ostream& separator(ostream& output) {
    output << "\n=====================\n";
    return output;
}

int main() {
    cout << "Hello, World!" << separator;
    cout << "This is C++ manipulators!" << separator;
    cout << "Example completed." << separator;
    return 0;
}




/*
2. Input Manipulator (istream)
Syntax:
       istream& manipulator(istream& input) {
             // Custom manipulation logic
            return input;
              }
istream&: The function returns a reference to the input stream.
input: The reference to the input stream (cin, ifstream, etc.).
This allows chaining with the extraction (>>) operator.
*/
#include <iostream>
using namespace std;

// Custom input manipulator
istream& ignoreChars(istream& input) {
    input.ignore(5);  // Ignore first 5 characters
    return input;
}

int main() {
    char name[50];
    cout << "Enter your name (prefix with 5 unwanted characters): ";
    cin >> ignoreChars >> name;
    cout << "Your name is: " << name << endl;
    return 0;
}





#include<iostream>
#include<iomanip>
using namespace std;

    // user defined manipulators
    ostream & currency (ostream & output)
    {
        output<<"Rs";
        return output;
    }

    ostream & form(ostream & output)
    {
        output.setf(ios::showpos);
        output.setf(ios::showpoint);
        output.fill('*');
        output.precision(20);
        output<<setiosflags(ios::fixed)
              <<setw(10);
        return output;      
    }

    int main()
    {
        cout<<currency<<form<<7864.5;

     return 0;   
    }
