//member dereferencing operators are used to access members (variables or functions) of a class or structure.
// These operators are often used in conjunction with pointers to objects.

/*
 Dot (.) Operator
     The dot operator is used when you have an object (not a pointer) and 
      want to access its members (both variables and methods).

object.member
*/
#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    void greet() {
        cout << "Hello, " << name << "!" << endl;
    }
};

int main() {
    Person p1;          // Declare an object of type Person
    p1.name = "Alice";   // Access member variable using dot operator
    p1.age = 30;         // Access member variable using dot operator
    p1.greet();          // Access member function using dot operator
    return 0;
}



/*
Arrow (->) Operator
When you have a pointer to an object, you cannot use the dot (.) operator directly because
 the pointer does not hold the object — it holds the address of the object.
The arrow operator is used when you have a pointer to an object and want to access its members. 
It dereferences the pointer and accesses the member in one operation.

pointer->member

pointer: A pointer to an object of the class or structure.
member: A member (variable or function) of the class or structure.
*/
#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    void greet() {
        cout << "Hello, " << name << "!" << endl;
    }
};

int main() {
    Person* p2 = new Person;  // Dynamically allocate memory for a Person object
    p2->name = "Bob";          // Access member variable using arrow operator           (*p2).name = "Bob";
    p2->age = 25;              // Access member variable using arrow operator
    p2->greet();               // Access member function using arrow operator
    delete p2;                 // Free the dynamically allocated memory
    return 0;
}





#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    void greet() {
        cout << "Hello, " << name << "!" << endl;
    }
};

int main() {
    Person p1;        // Object
    Person* p2 = &p1; // Pointer to object

    // Using dot operator with object
    p1.name = "Alice";
    p1.age = 30;
    p1.greet();

    // Using arrow operator with pointer
    p2->name = "Bob";   // same as: (*p2).name = "Bob"
    p2->age = 80;       // same as: (*p2).age = 80  
    p2->greet();        // same as: (*p2).greet()

    return 0;
}

/*
p1 is a regular object stored on the stack.
p2 is a pointer storing the address of p1.
Both p1.name = "Alice"; and p2->name = "Bob"; are actually modifying the same object, because p2 points to p1.
*/