/*
✔️ Nested classes allow defining one class inside another.
✔️ They help encapsulate implementation details.
✔️ Types of nested classes:

Public → Can be accessed anywhere.
Private → Can only be used inside the outer class.
Protected → Can be used inside derived classes.
✔️ Use Cases:
Encapsulating implementation (e.g., Car and Engine).
Restricting access to helper classes.
Better code organization.
*/

#include <iostream>
using namespace std;

class Outer {
public:
    class Inner {  // Nested class inside Outer
    public:
        void display() {
            cout << "Inside Inner Class" << endl;
        }
    };
};

int main() {
    Outer::Inner obj;  // Creating an object of Inner class
    obj.display();  // Output: Inside Inner Class
    return 0;
}




// Private Nested Class (Encapsulation)
#include <iostream>
using namespace std;

class Outer {
private:
    class Inner {
    public:
        void show() {
            cout << "Private Nested Class" << endl;
        }
    };

public:
    void accessInner() {
        Inner obj;
        obj.show();  // Accessing the private nested class inside Outer
    }
};

int main() {
    Outer obj;
    obj.accessInner();  // ✅ Works fine

    // Outer::Inner obj2;  ❌ Error: Inner is private
}





// Protected Nested Class
// If a nested class is protected, it is accessible only inside derived classes.
#include <iostream>
using namespace std;

class Outer {
protected:
    class Inner {
    public:
        void show() {
            cout << "Protected Nested Class" << endl;
        }
    };

public:
    void accessInner() {
        Inner obj;
        obj.show();
    }
};

class Derived : public Outer {
public:
    void useInner() {
        Inner obj;  // ✅ Allowed in derived class
        obj.show();
    }
};

int main() {
    Derived d;
    d.useInner();  // Works fine
}
