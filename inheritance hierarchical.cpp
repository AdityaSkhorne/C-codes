// Hierarchical inheritance is a type of inheritance in which multiple derived classes
//   inherit from a single base class.

#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "This animal eats food." << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks." << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    void meow() {
        cout << "Cat meows." << endl;
    }
};

int main() {
    Dog d;
    Cat c;

    cout << "Dog class actions:" << endl;
    d.eat();  // ✅ Inherited from Animal
    d.bark(); // ✅ Dog's own function

    cout << "\nCat class actions:" << endl;
    c.eat();  // ✅ Inherited from Animal
    c.meow(); // ✅ Cat's own function

    return 0;
}
