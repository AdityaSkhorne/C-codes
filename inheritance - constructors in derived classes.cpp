/*

### **Priority Rules for Constructors in Derived Classes**  

1️⃣ **Base class constructors execute before derived class constructors.**  
2️⃣ **Multiple base classes are initialized from left to right in the inheritance list.**  
3️⃣ **Virtual base classes are initialized first, even before non-virtual base classes.**  
4️⃣ **Explicit base class constructor calls should be made in the initializer list of the derived class.**  
5️⃣ **If a base class has no default constructor, the derived class must explicitly call its parameterized constructor.**  
6️⃣ **If a constructor is not explicitly defined in a base class, the compiler provides a default constructor.**  
7️⃣ **Destructors execute in reverse order: Derived class destructors execute first, followed by base class destructors.**  
8️⃣ **If a base class constructor is private, the derived class cannot instantiate it directly.**  
9️⃣ **If multiple base classes have constructors, they are called in the order they appear in the inheritance declaration.**  
🔟 **When using virtual inheritance, the most derived class is responsible for initializing the virtual base class.**  

*/
#include<iostream>
using namespace std;

class Base1
{
    int data1;
    public:
    Base1(int x)
    {
      data1=x;
      cout<<"Base1 constructor called with "<<data1<<endl;
    }
};

class Base2
{
    int data2;
    public:
    Base2(int y)
    {
      data2=y;
      cout<<"Base2 constructor called with "<<data2<<endl;
    }
};

class Derived : public Base1, public Base2
{
    int derived1, derived2;
    public:
    Derived(int a, int b, int c, int d) : Base1(a), Base2(b)
    {
        derived1 = c;
        derived2 = d;
        cout<<"derived class constructor is called with "<<c<<" & "<<d<<endl;
    }
};

int main()
{
    Derived d(1, 2, 3, 4);

    return 0;

}



/*
1️⃣ Constructor Execution Order
Base class constructors are called before derived class constructors.
If a derived class inherits from multiple base classes, constructors are called in the order of inheritance (left to right in class declaration).
*/

#include<iostream>
using namespace std;

class Base1 {
public:
    Base1() { cout << "Base1 Constructor" << endl; }
};

class Base2 {
public:
    Base2() { cout << "Base2 Constructor" << endl; }
};

class Derived : public Base1, public Base2 {
public:
    Derived() { cout << "Derived Constructor" << endl; }
};

int main() {
    Derived obj;
    return 0;
}
/*
Output
Base1 Constructor
Base2 Constructor
Derived Constructor
Base1 constructor is called first because it appears first in the inheritance list.
Base2 constructor is called next.
Derived constructor is called last.
*/

/*
2️⃣ Calling Base Class Constructor in Derived Class
The derived class constructor must explicitly call base class constructors if they require parameters.
This is done in the initializer list.
*/
class Base {
public:
    int data;
    Base(int x) {
        data = x;
        cout << "Base Constructor: " << data << endl;
    }
};

class Derived : public Base {
public:
    Derived(int a) : Base(a) {  // Calling Base(a)
        cout << "Derived Constructor" << endl;
    }
};
/*
Output
Base Constructor: 10
Derived Constructor
Base class constructor (Base(int x)) is called first.
Derived class constructor (Derived(int a)) is called next.
*/

/*
3️⃣ Default Constructor in Derived Class
If the base class has a default constructor, it is called automatically.
If no base class constructor is defined, the compiler provides a default constructor.
*/
class Base {
public:
    Base() { cout << "Base Default Constructor" << endl; }
};

class Derived : public Base {
public:
    Derived() { cout << "Derived Constructor" << endl; }
};

/*
Output
Base Default Constructor
Derived Constructor
Base class constructor is called first automatically.
*/

/*
4️⃣ Derived Class with Multiple Base Classes
If a derived class inherits from multiple base classes, constructors are called in the order they appear in the inheritance list.
*/
class A {
public:
    A() { cout << "A Constructor" << endl; }
};

class B {
public:
    B() { cout << "B Constructor" << endl; }
};

class C : public A, public B {
public:
    C() { cout << "C Constructor" << endl; }
};

int main() {
    C obj;
    return 0;
}
/*
Output
A Constructor
B Constructor
C Constructor
A constructor is called first, then B, and finally C.
*/

/*
5️⃣ Virtual Base Class Constructor Order
If a base class is declared virtual, it is constructed only once.
The most derived class is responsible for calling its constructor.
*/
class A {
public:
    A() { cout << "A Constructor" << endl; }
};

class B : virtual public A {
public:
    B() { cout << "B Constructor" << endl; }
};

class C : virtual public A {
public:
    C() { cout << "C Constructor" << endl; }
};

class D : public B, public C {
public:
    D() { cout << "D Constructor" << endl; }
};

int main() {
    D obj;
    return 0;
}
/*
Output
A Constructor  // ✅ A is constructed once
B Constructor
C Constructor
D Constructor
Virtual base class A is only constructed once.
*/

/*
6️⃣ Constructor Overloading in Derived Class
A derived class can have multiple constructors with different parameters.
*/
class Base {
public:
    Base(int x) { cout << "Base Constructor: " << x << endl; }
};

class Derived : public Base {
public:
    Derived(int a, int b) : Base(a) {  // Calling Base(a)
        cout << "Derived Constructor: " << b << endl;
    }
};
/*
Output
Base Constructor: 10
Derived Constructor: 20
*/

/*
7️⃣ Private and Protected Base Class Constructors
If the base class constructor is private, derived classes cannot directly call it.
*/
class Base {
private:
    Base() { cout << "Base Constructor" << endl; }  // ❌ Private Constructor
};

class Derived : public Base {
public:
    Derived() { cout << "Derived Constructor" << endl; }
};

int main() {
    Derived d;  // ❌ Error: Cannot access Base constructor
    return 0;
}

// Fix
// Use a protected constructor instead:

class Base {
protected:
    Base() { cout << "Base Constructor" << endl; }
};


/*
8️⃣ Order of Destructor Calls
Destructors are called in the reverse order of constructors.
*/
class Base {
public:
    ~Base() { cout << "Base Destructor" << endl; }
};

class Derived : public Base {
public:
    ~Derived() { cout << "Derived Destructor" << endl; }
};

int main() {
    Derived obj;
    return 0;
}
/*
Output
Derived Destructor
Base Destructor
Derived class destructor is called first.
Base class destructor is called last.
*/