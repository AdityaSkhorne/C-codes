// Throw point outside the try block

#include<iostream>
using namespace std;

void divide(int x, int y, int z)
{
    cout<<"\n we are inside the function \n";
    if( (x-y) != 0)              // it is ok
    {
        int R = z/(x-y);
        cout<<"Result= "<<R<<"\n";
    }
    else                         // there is a problem
    {
        throw(x-y);              // throw point
    }
}

int main()
{
    try
    {
        cout<<"\n we are inside the try block \n";
        divide(10, 30, 50);                 // invoke divide
        divide(30, 30, 50);                 // invoke divide
    }

    catch(int i)                           // catches the exception
    {
        cout<<"caught the exception \n";
    }

 return 0;   
}



📌 Execution Order Summary
__________________________________________________________________________
Step |  Line	             | Event
-----|-----------------------|--------------------------------------------
1	 |  main()	             | Program starts
2	 |  try	                 | Prints "we are inside the try block"
3	 |  divide(10, 30, 50);	 | Function call
4	 |  cout in divide()	 | Prints "we are inside the function"
5	 |  if ((x - y) != 0)	 | Condition true
6	 |  int R = z / (x - y); | Prints "Result= -2"
7	 |  return	             | Returns to main()
8	 |  divide(30, 30, 50);	 | Function call
9	 |  cout in divide()	 | Prints "we are inside the function"
10	 |  if ((x - y) != 0)	 | Condition false, moves to else
11	 |  throw (x - y);	     | Exception thrown
12	 |  catch(int i)	     | Prints "caught the exception"
13	 |  return 0;	         | Program ends