/*
Formatting flags are used to control the appearance of output in C++ using the <iostream> library. They are used with the setf() function or manipulators like std::left, std::right, std::fixed, etc.
Common Formatting Flags:
ios::left →       Left-align the output within the field.
ios::right →      Right-align the output within the field (default).
ios::fixed →      Display floating-point numbers in fixed-point notation.
ios::scientific → Display floating-point numbers in scientific notation.
ios::showpos →    Display a plus sign for positive numbers.
ios::showpoint →  Force a decimal point even for whole numbers.
ios::uppercase →  Display uppercase letters in scientific notation (E instead of e).

syntax: 
     cout.setf(arg1, arg2);
  arg1 → The specific formatting flag you want to set (e.g., ios::left, ios::fixed).
  arg2 → The group of flags to which the flag belongs (e.g., ios::adjustfield, ios::floatfield).

 Why Use arg2?
arg2 is used to clear conflicting flags in the same group before setting the new one.
Example: ios::left and ios::right both belong to ios::adjustfield.
       Setting ios::left will automatically clear ios::right. 
*/

#include <iostream>
using namespace std;

int main() {
    int num = 42;
    double pi = 3.14159;

    // Left alignment
    cout.setf(ios::left, ios::adjustfield);
    cout.width(15);
    cout << num << "| Left aligned" << endl;

    // Right alignment
    cout.setf(ios::right, ios::adjustfield);
    cout.width(15);
    cout << num << "| Right aligned" << endl;

    // Fixed-point notation
    cout.setf(ios::fixed, ios::floatfield);
    cout.precision(3);
    cout << "Fixed-point: " << pi << endl;

    // Scientific notation
    cout.setf(ios::scientific, ios::floatfield);
    cout << "Scientific: " << pi << endl;

    return 0;
}



#include<iostream>
using namespace std;

int main()
{
    int num;
    cout<<"enter the integer value: ";
    cin>>num;

    cout<<"the hexadecimal, octal and decimal representation of "<<num<<" is: \n";
    cout.setf(ios::hex, ios::basefield);
    cout<<"hex: ";
    cout<<num<<endl;

    cout.setf(ios::oct, ios::basefield);
    cout<<"oct: ";
    cout<<num<<endl;

    cout.setf(ios::dec, ios::basefield);
    cout<<"dec: ";
    cout<<num<<endl;

return 0;    
}