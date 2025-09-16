/*
Defining Derived Classes in C++
A derived class is created from a base class using inheritance. This allows the derived
 class to inherit attributes and behaviors from the base class.

1️⃣ Syntax for Defining Derived Class
 
class DerivedClass_name : access_specifier BaseClass_name 
{
    // additional members
};

access_specifier → public, private, or protected

2️⃣ Types of Inheritance 
Type	  |  Access Specifier	            |  Meaning
Public	  |  class Derived : public Base 	| Derived class inherits public members as public and protected members as protected.
Protected |	class Derived : protected Base	| Derived class inherits public and protected members as protected.
Private	  |  class Derived : private Base	| All inherited members become private in the derived class.


Public Inheritance →    Keeps public members public and protected members protected.
Private Inheritance →   Converts all inherited members to private.
Protected Inheritance → Converts public members to protected.
*/

// 1. Public Inheritance
#include <iostream>
using namespace std;

class Base {
public:
    void show() {
        cout << "Base class function\n";
    }
};

class Derived : public Base { // Public Inheritance
public:
    void display() {
        cout << "Derived class function\n";
    }
};

int main() {
    Derived obj;
    obj.show();   // Inherited from Base
    obj.display(); // Own function
    return 0;
}




// 2. Private Inheritance
//  Without using Base::show, obj.show(); would not work because the function becomes private in Derived.
#include<iostream>
using namespace std;

class Base {
public:
    void show() {
        cout << "Base class function\n";
    }
};

class Derived : private Base { // Private Inheritance
public:
    using Base::show; // Needed to make show() public again
    void display() {
        cout << "Derived class function\n";
    }
};

int main() {
    Derived obj;
    obj.show();   // Works because of 'using Base::show'
    obj.display();
    return 0;
}




// 3. Protected Inheritance
#include<iostream>
using namespace std;

class Base {
public:
    void show() {
        cout << "Base class function\n";
    }
};

class Derived : protected Base { // Protected Inheritance
public:
    using Base::show; // Needed to make show() accessible
};

int main() {
    Derived obj;
    obj.show(); // Works because of 'using Base::show'
    return 0;
}
