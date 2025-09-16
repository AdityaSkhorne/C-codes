#include<iostream>
using namespace std;

int main()
{
    int a[5];
    a[0]=99;
    a[1]=88;
    a[2]=77;
    a[3]=66;

    cout<<a<<endl;
    cout<<*a<<endl;
    cout<<a+1<<endl;
    cout<<*(a+1)<<endl<<endl;

    int *p;
    p=&a[0];
    cout<<p<<endl;
    cout<<*p<<endl;
    cout<<p+1<<endl;
    cout<<*(p+1);

cout<<endl<<endl;

    p=&a[1];
    cout<<p<<endl;
    cout<<*p<<endl;
    cout<<p+1<<endl;
    cout<<*(p+1);

    cout<<endl<<endl;
    
    p=&a[2];
    cout<<p<<endl;
    cout<<*p<<endl;
    cout<<p+1<<endl;
    cout<<*(p+1);


}