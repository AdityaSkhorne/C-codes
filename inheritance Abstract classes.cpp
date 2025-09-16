/*
An abstract class is a class that cannot be instantiated and serves as a blueprint for derived classes. It must have at least one pure virtual function.

🔹 Why Use Abstract Classes?
Enforces a common interface for derived classes.
Encapsulates shared behavior while leaving specific implementations to derived classes.
Achieves polymorphism (runtime method overriding)


#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;  // Pure virtual function
};

✅ Abstract classes provide a common interface for derived classes.
✅ Pure virtual functions (= 0) must be overridden in derived classes.
✅ Objects of abstract classes cannot be created directly.
✅ Polymorphism is achieved using base class pointers.

A pure virtual function is a function that must be overridden by derived classes. It is declared using = 0 in a base class.
*/    
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;  // Pure virtual function
};

class Circle : public Shape {
public:
    void draw() override { 
        cout << "Drawing a Circle" << endl;
    }
};

class Square : public Shape {
public:
    void draw() override { 
        cout << "Drawing a Square" << endl;
    }
};

int main() {
    // Shape s;  // ❌ ERROR: Cannot instantiate an abstract class

    Shape* shape1 = new Circle();
    Shape* shape2 = new Square();

    shape1->draw();  // ✅ "Drawing a Circle"
    shape2->draw();  // ✅ "Drawing a Square"

    delete shape1;
    delete shape2;

    return 0;
}
