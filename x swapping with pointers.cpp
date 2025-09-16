#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"enter a: ";
    cin>>a;
    cout<<"enter b: ";
    cin>>b;
    
    int *p1,*p2;
    p1=&a;
    p2=&b;
    cout<<"before swap: "<<endl<<"p1= "<<*p1<<"        "<<"p2= "<<*p2<<endl;

    *p1=*p1+*p2;
    *p2=*p1-*p2;
    *p1=*p1-*p2;

    cout<<"after the swap: "<<"\np1= "<<*p1<<"       "<<"p2= "<<*p2;

}