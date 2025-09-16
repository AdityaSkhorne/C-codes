/*
Exception handling is a mechanism to detect and handle runtime errors in a program without crashing it.
Instead of the program terminating immediately when an error occurs, exception handling catches the error, handles it properly, and allows the program to continue running.

C++ provides three main keywords for exception handling:
1️⃣ try - Defines a block where exceptions might occur.
2️⃣ throw - Throws an exception when an error occurs.
3️⃣ catch - Catches and handles the exception.
*/

// try block throwing an exception
#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    int x = a-b;
    try
    {
        if(x!=0)
        {
            cout<<"Result (a/x): "<<a/x<<"\n";
        }
        else                     // there is an exception
        {
            throw(x);             // throws int object
        }
    }

    catch(int i)                 // catches the exception
    {
        cout<<"exception caught: divide by zero \n";
    }

    cout<<"END";

  return 0;  

}





#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    int x = a-b;
cout<<"aditya is boss \n";
cout<<"Result (a/x): "<<a/x<<"\n";

cout<<"aditya is boss \n";
cout<<"aditya is boss \n";
cout<<"aditya is boss \n";

    // try
    // {
    //     if(x!=0)
    //     {
    //         cout<<"Result (a/x): "<<a/x<<"\n";
    //     }
    //     else                     // there is an exception
    //     {
    //         throw(x);             // throws int object
    //     }
    // }

    // catch(int i)                 // catches the exception
    // {
    //     cout<<"exception caught: divide by zero \n";
    // }

    // cout<<"END";

  return 0;  

}
