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

class D : public B
{
    int c;
   public:
    void mul();
    void display();
};

void B :: set_ab()
{
    a=5;
    b=10;
}

int B :: get_a()
{
    return a;
}

void B :: show_a()
{
    cout<<"a= "<<a<<"\n";
}

void D :: mul()
{
    c = b * get_a();
}

void D :: display()
{
    cout<<"a= "<<get_a()<<endl;
    cout<<"b= "<<b<<endl;
    cout<<"c= "<<c<<endl<<endl;
}


int main()
{
    D d;
    d.set_ab();
    d.mul();
    d.show_a();
    d.display();

    d.b = 20;
    d.mul();
    d.display();

return 0;
}


/*
What is Ambiguity in Inheritance?
   Ambiguity in inheritance arises when multiple base classes contain functions
      with the same name, and the derived class does not know which function to call.
*/
#include <iostream>
using namespace std;

class Parent {
public:
    void display() {
        cout << "Display function in Parent class" << endl;
    }
};

class Child : public Parent {
public:
    void display() {
        cout << "Display function in Child class" << endl;
    }
};

int main() {
    Child obj;

    obj.display();      // Calls display() from Child
    obj.Parent::display();  // Calls display() from Parent

    return 0;
}
