/*
manipulators are used to control the formatting of output. 
They are defined in the <iomanip> header and allow you to format numbers, strings, and other data types in a more readable and organized way. 

Common Manipulators:
setw(n): Sets the width of the next output field to n characters.
setprecision(n): Sets the number of digits to be displayed after the decimal point.
fixed: Forces floating-point output to be in fixed-point notation.
scientific: Forces floating-point output to be in scientific notation.
setfill(c): Sets the character c to fill the unused width space.
left and right: Sets text alignment within the field width.
showpoint: Forces the decimal point to be shown even for whole numbers.
showpos: Displays the positive sign (+) for positive numbers.

Left Aligned: Text is aligned to the left within the width.
Right Aligned: Text is aligned to the right within the width.
Fixed (2 dec): Number is displayed with 2 decimal places using fixed notation.
Scientific: Number is displayed in scientific notation.
Show Pos/Point: Shows the positive sign and forces the decimal point.
setfill('*'): Pads the output with * to fill the specified width.

5. Why Use Manipulators?
To improve the readability of output by aligning numbers and text.
To control the precision and format of floating-point numbers.
To display numbers in scientific notation when needed.
To add custom padding characters for organized output.
*/

#include <iostream>
#include <iomanip> // Include for manipulators
using namespace std;

int main() 
{
    double num = 1234.56789;
    
    // Setting width and alignment
    cout << setw(15) << left << "Left Aligned:" << num << endl;
    cout << setw(15) << right << "Right Aligned:" << num << endl;

    // Setting precision and fixed notation
    cout << fixed << setprecision(2);
    cout << setw(15) << "Fixed (2 dec):" << num << endl;

    // Scientific notation
    cout << scientific;
    cout << setw(15) << "Scientific:" << num << endl;

    // Showing positive sign and decimal point
    cout << showpos << showpoint;
    cout << setw(15) << "Show Pos/Point:" << num << endl;

    // Using setfill()
    cout << setfill('*') << setw(20) << num << endl;

    return 0;
}




#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    cout.setf(ios::showpoint);

    cout<<setw(5)<<"n"
        <<setw(15)<<"INVERSE OF n"
        <<setw(15)<<"   INVERSE OF terms \n";
    cout<<"-------------------------------------------"   <<endl; 

    double term, sum=0;

    for(int n=1; n<=10; n++)
    {
        term = 1.0 / float(n);
        sum = sum + term;

        cout<<setw(5)<<n
            <<setw(14)<<setprecision(4)
            <<setiosflags(ios::scientific) << term
            <<setw(13) << resetiosflags(ios::scientific)
            <<sum<<endl;
    }     
return 0;    
}