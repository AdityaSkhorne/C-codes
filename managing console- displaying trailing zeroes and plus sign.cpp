/*
In C++, you can display trailing zeroes and a plus sign using formatting flags with cout. Here's how to do it:
1. Trailing Zeroes:
Use setprecision() with fixed to control the number of decimal places, ensuring trailing zeroes are displayed.
2. Plus Sign:
Use showpos to display a plus sign for positive numbers.

Explanation:
 ~fixed: Ensures the number is displayed in fixed-point notation.
 ~setprecision(2): Sets the number of decimal places to 2.
 ~showpos: Displays the + sign for positive numbers.
 ~noshowpos: Stops showing the plus sign.
 ~defaultfloat: Resets to default floating-point notation.


 ios::dec – Decimal base (e.g., 10).
ios::oct – Octal base (e.g., 8).
ios::hex – Hexadecimal base (e.g., 16).
ios::fixed – Fixed-point notation (e.g., 123.45).
ios::scientific – Scientific notation (e.g., 1.2345e+02).
ios::left – Left-aligns the output within the field width.
ios::right – Right-aligns the output within the field width.
ios::internal – The sign is left-aligned, and the number is right-aligned.

Formatting Flags:
ios::showbase – Shows the base for octal (0) and hexadecimal (0x) numbers.
ios::showpoint – Always displays the decimal point for floating-point numbers.
ios::uppercase – Displays hexadecimal letters (A-F) in uppercase.
ios::showpos – Displays a + sign for positive numbers.
ios::boolalpha – Displays true/false instead of 1/0 for boolean values.
*/

#include <iostream>
#include <iomanip>  // Required for manipulators
using namespace std;

int main() {
    double num = 123.4;
    
    // Display with trailing zeroes (up to 2 decimal places)
    cout << fixed << setprecision(2) << num << endl;
    
    // Display with plus sign and trailing zeroes
    cout << showpos << fixed << setprecision(2) << num << endl;
    
    // Reset flags for normal output
    cout << noshowpos << defaultfloat << num << endl;
    
    return 0;
}




#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    cout.fill('*');
    cout.setf(ios::left, ios::adjustfield);
    cout.width(10);
    cout<<"value";
    cout.setf(ios::right, ios::adjustfield);
    cout.width(15);
    cout<<"sqrt of value= \n";

    cout.fill('.');
    cout.precision(4);
    cout.setf(ios::showpoint);
    cout.setf(ios::showpos);
    cout.setf(ios::fixed, ios::floatfield);

    for(int n=1; n<=10; n++)
    {
        cout.setf(ios::internal, ios::adjustfield);
        cout.width(5);
        cout<<n;

        cout.setf(ios::right, ios::adjustfield);
        cout.width(20);
        cout<<sqrt(n)<<"\n";
    }

    cout<<"\n\n float field changed";
    cout.setf(ios::scientific, ios::floatfield);
    cout<<" \n SQRT(100)= "<<sqrt(100)<<"\n";

return 0;    
}