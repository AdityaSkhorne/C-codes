// derived class inherits from more than one base class.
/*
class Base1 {
    // Members of Base1
};

class Base2 {
    // Members of Base2
};

class Derived : public Base1, public Base2 {
    // Members of Derived
};

*/

#include<iostream>
using namespace std;

class M
{
    protected:
      int m;
    public:
      void get_m(int);  
};

class N
{
    protected:
       int n;
    public:
       void get_n(int);   
};

class P : public M, public N
{
    public:
       void display();
};

void M :: get_m(int x)
{
    m = x;
}
void N :: get_n(int y)
{
    n = y;
}

void P :: display()
{
    cout<<"m= "<<m<<endl;
    cout<<"n= "<<n<<endl;
    cout<<"m*n= "<<m*n<<endl;
}

int main()
{
    P p;
    p.get_m(10);
    p.get_n(20);
    p.display();

return 0;
}


/*
What is Ambiguity in Inheritance?
   Ambiguity in inheritance arises when multiple base classes contain functions
      with the same name, and the derived class does not know which function to call.
*/

#include <iostream>
using namespace std;

class A {
public:
    void show() { 
        cout << "Class A" << endl; 
    }
};

class B {
public:
    void show() { 
        cout << "Class B" << endl; 
    }
};

class C : public A, public B {
public:
     void show() { 
        cout << "Class C" << endl; 
    }

    void display() {
        show();     // ✅ Calls show() from Class C   
        A::show();  // ✅ Calls show() from Class A
        B::show();  // ✅ Calls show() from Class B
    }
};

int main() {
    C obj;
    obj.display();
    return 0;
}
