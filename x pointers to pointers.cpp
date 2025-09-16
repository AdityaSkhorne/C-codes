#include<iostream>
using namespace std;

int main()
{
    int a=5;
    int *b=&a;
    // int **c=&b;
    // int ***d=&c;
    // int ****e=&d;

    // cout<<"a: "<<a<<" , &a: "<<&a<<endl;
    // cout<<"b: "<<b<<" , *b: "<<*b<<" , &b: "<<&b<<endl;
    // cout<<"c: "<<c<<" , *c: "<<*c<<" , **c: "<<**c<<" , &c: "<<&c<<endl;
    // cout<<"d: "<<d<<" , *d: "<<*d<<" , **d: "<<**d<<" , ***d: "<<***d<<" , &d: "<<&d<<endl;
    // cout<<"e: "<<e<<" , *e: "<<*e<<" , **e: "<<**e<<" , ***e: "<<***e<<" , ****e: "<<****e<<" , &e: "<<&e<<endl;


cout<<"b= "<<b<<endl;
cout<<"*b= "<<*b<<endl;
b=b+1;
cout<<"b= "<<b<<endl;
cout<<"*b= "<<*b<<endl<<endl<<endl;

a=a+1;
cout<<"a= "<<a<<endl;
cout<<"b= "<<b<<endl;
cout<<"*b= "<<*b<<endl;

}