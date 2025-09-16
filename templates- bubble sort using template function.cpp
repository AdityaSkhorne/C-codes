#include<iostream>
using namespace std;

template<class T>
void bubble(T a[], int n)
{
    for(int i=0; i<n-1; i++)
       for(int j=n-1; i<j; j--)
          if(a[j] < a[j-1])
          {
            swap(a[j], a[j-1]);
          }
}

template <class X>
void swap(X &a, X &b)
{
    X temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x[5] = {100, 20, 360, 4, 2};
    float y[5] = {56, 22, 98, 3, 78};

    bubble(x,5);
    bubble(y,5);

    cout<<"sorted x-array: ";
    for(int i=0; i<5; i++)
    {
        cout<<x[i]<<" ";
    }
    cout<<"\n\n";

    cout<<"sorted y-array: ";
    for(int i=0; i<5; i++)
    {
        cout<<y[i]<<"  ";
    }

  return 0;  
}