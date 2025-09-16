/*
A pure virtual function is a virtual function that must be overridden in any derived class.
Declared by assigning 0 in the base class.
It makes the base class abstract, meaning you cannot create objects of this class.

e.g.
     virtual void functionName() = 0;

e.g.
     class Shape {
            public:
               virtual void draw() = 0; // Pure Virtual Function
            };

Purpose:     
To create a base class interface that enforces derived classes to provide a specific implementation.
Used when you want to mandate a behavior but the implementation varies for each derived class.

Abstract Class:
A class containing at least one pure virtual function is an abstract class.
Cannot instantiate an abstract class directly.
Example:
        Shape s; // Error: Cannot create an object of an abstract class


Feature	         | Virtual Function	                             |  Pure Virtual Function
--------------------------------------------------------------------------------------------------------------
Definition  	 | Has a body in the base class	                 |  No body in the base class (= 0)
Purpose     	 | Allows overriding	                         |  Enforces overriding
Object Creation	 | Base class can be instantiated                |  Base class cannot be instantiated
Polymorphism	 | Supports runtime polymorphism	             |  Supports runtime polymorphism
Implementation	 | Optional in derived class	                 |  Mandatory in derived class
Abstract Class	 | Does not make the base class abstract	     |  Makes the base class abstract
Default Behavior | Provides default behavior	                 |  No default behavior provided
Inheritance      | Optional to override	                         |  Must be overridden in derived classes
Used For	     | Default implementation or runtime polymorphism |  Interface or contract enforcement
Memory	         | Uses vtable for dynamic binding                |  Uses vtable with pure entry

*/

#include <iostream>
using namespace std;

// Abstract Base Class
class Shape {
public:
    virtual void draw() = 0;  // Pure Virtual Function
    virtual double area() = 0;
};

// Derived Class 1
class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
    double area() override {
        return 3.14 * radius * radius;
    }
};

// Derived Class 2
class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
    double area() override {
        return length * width;
    }
};

int main() {
    Shape *s1;
    Circle c(5);
    Rectangle r(4, 6);

    s1 = &c;
    s1->draw();
    cout << "Area: " << s1->area() << endl;

    s1 = &r;
    s1->draw();
    cout << "Area: " << s1->area() << endl;

    return 0;
}




// #include <iostream>
// using namespace std;

// class Animal {
// public:
//     virtual void sound() {
//         cout << "Some generic animal sound" << endl;
//     }
// };

// class Dog : public Animal {
// public:
//     void sound() override {
//         cout << "Bark" << endl;
//     }
// };

// class Cat : public Animal {
//     // Inherits base class sound()
// };

// int main() {
//     Animal *a;
//     Dog d;
//     Cat c;

//     a = &d;
//     a->sound();  // Outputs: Bark (Dog's version)

//     a = &c;
//     a->sound();  // Outputs: Some generic animal sound (Base version)

//     return 0;
// }


