/*
The width() function in C++ is used to set the minimum number of characters to be used for the next output. 
     It only affects the immediately following output operation and resets back to default right after.

Syntax:
          cout.width(n);
~ n is the minimum number of characters to be displayed.
~ If the output is shorter than n, spaces are added.
~ If the output is longer, width() is ignored.  

Key Points:
Only applies to the next output.
Resets to default immediately after use.
Used to align output neatly, often in tables.

*/
#include <iostream>
using namespace std;

int main() {
    int num1 = 123, num2 = 45, num3 = 6789;
cout << num1 << endl;
    cout.width(5);  
    cout << num1 << endl;

    cout.width(5);
    cout << num2 << endl;

    cout.width(5);
    cout << num3 << endl;

    return 0;
}



#include<iostream>
using namespace std;

int main()
{
    int items[4] = {10, 20, 30, 40};
    int cost[4] = { 1, 2, 3, 4};
    int sum = 0;

    cout.width(5);
    cout<<"ITEMS";
    cout.width(8);
    cout<<"COST";
    cout.width(15);
    cout<<"TOTAL VALUE";
cout<<endl;
    for (int i=0; i<4; i++)
    {
        cout.width(5);
        cout<<items[i];

        cout.width(8);
        cout<<cost[i];

        int value = items[i] * cost[i];
        cout.width(15);
        cout<<value<<endl;
        sum = sum + value;
    }
   cout<<"\n grand total= ";
   cout.width(2);
   cout<<sum<<endl;

  return 0;  
}