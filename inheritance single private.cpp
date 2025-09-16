#include<iostream>
using namespace std;

class B
{
    int a;
    public:
    int b;

    void set_ab();
    int get_a();
    void show_a();
};

class D : private B
{
    int c;
    public:
    void mul();
    void display();
};

void B :: set_ab()
{
    cout<<"enter the values for a and b : ";
    cin>>a>>b;
}

int B :: get_a()
{
    return a;
}

void B :: show_a()
{
    cout<<"a= "<<a<<endl;
}

void D :: mul()
{
    set_ab();
    c = b * get_a();
}

void D :: display()
{
    show_a();
    cout<<"b= "<<b<<endl;
    cout<<"c= "<<c<<endl;
}

int main()
{
    D d;

    // d.get_ab();    won't work here
    d.mul();
    // d.show_a();    won't work here
    d.display();
    // d.b = 20;      won't work here     b is private
    d.mul();
    d.display();

    return 0;
}