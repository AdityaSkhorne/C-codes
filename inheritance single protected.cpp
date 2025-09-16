/* 
Make a Private Member Inheritable


Protected Derivation in C++:
Protected derivation is a type of inheritance in which the base class’s public
     and protected members become protected in the derived class. This means:

1. Public members of the base class become protected in the derived class.
2. Protected members of the base class remain protected in the derived class.
3. Private members of the base class are never directly accessible in the derived class.

 When to Use Protected Inheritance?
1. When base class members should be accessible only inside derived classes.
2. When you want to restrict direct access from main() but allow derived class modifications.
3. When creating intermediate base classes that shouldn’t expose all members publicly.


✅ Method 1: Use protected Instead of private
protected members behave like private members but are accessible in derived classes.
*/

#include <iostream>
using namespace std;

class Base {
protected:  // 👈 Use protected instead of private
    int a;

public:
    void set_a(int x) {  // Public setter function
        a = x;
    }
};

class Derived : public Base {
public:
    void show() {
        cout << "Value of a: " << a << endl;  // ✅ Directly accessible
    }
};

int main() {
    Derived d;
    d.set_a(10);  // ✅ Allowed: set_a() is public
    d.show();     // ✅ Allowed: show() accesses `a` because it's protected
    return 0;
}





#include <iostream>
using namespace std;

class Base {
public:
    int x = 10;
protected:
    int y = 20;
private:
    int z = 30;
};

class Derived : protected Base {
public:
    void show() {
        cout << "x = " << x << endl;  // ✅ Allowed (Base's public → protected)
        cout << "y = " << y << endl;  // ✅ Allowed (Base's protected → protected)
        // cout << "z = " << z << endl;  ❌ Not Allowed (Base's private not accessible)
    }
};

int main() {
    Derived d;
    d.show();

    // cout << d.x; ❌ Not Allowed (x became protected)
    // cout << d.y; ❌ Not Allowed (y is protected)
    return 0;
}
