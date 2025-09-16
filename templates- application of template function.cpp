#include<iostream>
using namespace std;

#define ARR_MAX 5       // Defines a macro ARR_MAX with a value of 5, representing the size of the arrays.

template <class T>
T find_min(T ARR[])
{
    int i=0;
    T MIN = ARR[0];
    for(i=1; i<ARR_MAX; i++)
     if(ARR[i] < MIN)
        MIN = ARR[i];
    return (MIN);
}

int main()
{
    int I_MIN;
    float F_MIN;
    char C_MIN;

    //defining different array types
    int I[5]={20, 4, 2, 38, 97};
    float F[5]={-9.9, 12.2, 3.1, 9.9, 8.9};
    char C[5]={'a', 'A', '/', '4', '-'};

    //finding minimum value in each array
    I_MIN = find_min(I);
    F_MIN = find_min(F);
    C_MIN = find_min(C);

    // printing the results
    cout<<"Minimum value in integer array= "<<I_MIN;
    cout<<"\nMinimum value in float array= "<<F_MIN;
    cout<<"\nMinimum value in character array= "<<C_MIN;

  return 0;  
}