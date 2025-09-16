/*
iomanip Library: Includes manipulators for controlling the appearance of data.
ios Class Functions: Offers member functions for more fine-grained control.


When to Use What?
1. Use <iomanip>:
For quick and localized formatting.
When formatting only the next output.

2. Use ios Class Functions:
For consistent formatting across multiple outputs.
When you need more control (e.g., setting multiple flags).
*/

/*
   1. <iomanip> Manipulators:
Header Required: #include <iomanip>
These manipulators adjust the output format directly in the stream.
Common Manipulators:
setw(int n): Sets the width of the next output field.
setprecision(int n): Controls the number of digits after the decimal point.
fixed and scientific: Display floating-point numbers in fixed-point or scientific notation.
setfill(char c): Fills unused spaces with a character.
left and right: Aligns the output to the left or right.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double num = 123.456789;

    cout << "Default: " << num << endl;

    // Fixed-point notation with 2 decimal places
    cout << fixed << setprecision(2);
    cout << "Fixed (2 decimals): " << num << endl;

    // Scientific notation with 4 decimal places
    cout << scientific << setprecision(4);
    cout << "Scientific: " << num << endl;

    // Field width and alignment
    cout << setw(30) << num << endl;
    cout << left << setw(30) << num << "Left aligned" << endl;      // data alligned to left and put 30 characters space empty
    cout << right << setw(30) << num << " Right aligned" << endl;   // data alligned to right and before it puts 30 character space empty

    // Using setfill
    cout << setfill('*') << setw(10) << num << endl;

    return 0;
}




/*
2. ios Class Functions:
These member functions provide more detailed control over the stream's state.

Common Functions:
.width(int n): Sets the field width for the next output.
.precision(int n): Sets the precision for floating-point numbers.
.fill(char c): Sets the fill character.
.setf() and .unsetf(): Set and unset flags for various formatting options.
*/
#include <iostream>
using namespace std;

int main() {
    double num = 123.456789;

    cout << "Default: " << num << endl;

    // Setting precision using ios member function
    cout.setf(ios::fixed);
    cout.precision(3);
    cout << "Fixed (3 decimals): " << num << endl;

    // Using scientific notation
    cout.setf(ios::scientific);
    cout << "Scientific: " << num << endl;

    // Width and fill character
    cout.width(15);
    cout.fill('*');
    cout << num << endl;

    return 0;
}
