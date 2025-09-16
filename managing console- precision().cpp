/*
The precision() function in C++ sets the number of digits displayed after the decimal point for floating-point numbers. 
  It controls the output format and is useful for formatting numerical outputs, especially in scientific or financial calculations.

Syntax:
           cout.precision(n);
     n is the number of significant digits to be displayed.
     By default, it affects the total number of digits, not just after the decimal point.

To control only decimal places, you need to set the output to fixed using:
          cout << fixed;   

Key Points:
  Affects all subsequent floating-point outputs until changed.
  Works with both fixed and scientific notations.
  In fixed mode, it sets the number of decimal places.
  In default or scientific mode, it sets the total significant digits.             
*/
#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    cout<<"precision set to 3 digits \n\n";
    cout.precision(3);

    cout.width(10);
    cout<<"VALUE";
    cout.width(15);
    cout<<"SQRT OF VALUE"<<endl;

    for (int n=1; n<=5; n++)
    {
        cout.width(8);
        cout<<n;
        cout.width(13);
        cout<<sqrt(n)<<endl;
    }
    cout<<"\n precision set to 5 digits\n\n";
    cout.precision(5);
    cout<<"sqrt(10) = "<<sqrt(10)<<endl<<endl;

    // cout.precision(0);
    // cout<<precision(10);

 return 0;   
}



// Example 1: Default Behavior
// precision(4) displays 4 significant digits (123.5).
#include <iostream>
using namespace std;

int main() {
    double num = 123.456789;

    cout.precision(4);
    cout << num << endl;

    cout.precision(2);
    cout << num << endl;

    return 0;
}



//Example 2: Fixed Decimal Places
// fixed is set, so precision(n) now controls decimal places.
#include <iostream>
using namespace std;

int main() {
    double num = 123.456789;

    cout << fixed;
    cout.precision(2);
    cout << num << endl;

    cout.precision(4);
    cout << num << endl;

    return 0;
}



// Example 3: Scientific Notation
// scientific sets the output in scientific notation.
#include <iostream>
using namespace std;

int main() {
    double num = 123.456789;

    cout << scientific;
    cout.precision(3);
    cout << num << endl;

    cout.precision(5);
    cout << num << endl;

    return 0;
}


/*
Usage Tips:
Use fixed when you need a consistent number of decimal places (e.g., for currency).
Use scientific for large or small numbers needing exponential notation.

Combine with showpoint to always display the decimal point, even if the value is an integer:
  cout << fixed << showpoint;
  cout.precision(2);
  cout << 123.0;
*/
#include <iostream>
using namespace std;

int main() 
{
    int a=5;
    cout << fixed << showpoint;
    cout.precision(2);
    cout<<a;

return 0;
}



#include<iostream>
using namespace std;

int main()
{
    float pi=22.0/7.0;
    int i;
    cout<<"value of pi: \n";
    for (i=1; i<=10; i++)
    {
        cout.width(i);
        cout.precision(i);
        cout<<pi<<endl;
    }
  return 0;  
}