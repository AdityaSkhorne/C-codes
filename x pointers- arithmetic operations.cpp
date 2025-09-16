#include<iostream>
using namespace std;

int main()
{
    int num[] = {1, 2, 3, 4, 5};
    int * ptr;
    int i;
    cout<<"the array values are: \n";

    for(i=0; i<5; i++)
    {
        cout<<num[i]<<"  ";
    }

cout<<endl;
    
    cout<<"allocating the base address of num to ptr: \n";
    ptr = num;                              // ptr = &num[0]; 

    cout<<"printing the values in the array: \n";
    cout<<"value of ptr: "<<*ptr<<endl;
    
    ptr++;
    cout<<"value of ptr++: "<<*ptr<<endl;

    ptr--;
    cout<<"value of ptr--: "<<*ptr<<endl;

    ptr = ptr + 2;
    cout<<"value of ptr + 2: "<<*ptr<<endl;

    ptr = ptr - 1;
    cout<<"value of ptr - 1: "<<*ptr<<endl;

    ptr+=3;
    cout<<"value of ptr+=3: "<<*ptr<<endl;

    ptr-=2;
    cout<<"value of ptr-=2: "<<*ptr<<endl;

    return 0;
}


