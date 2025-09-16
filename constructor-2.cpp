/*
A copy constructor is a special constructor in C++ used to create a new object as a copy of an existing object. 
 It initializes a new object by copying the values of another object of the same class.

Syntax of Copy Constructor:
                ClassName(const ClassName &obj);

ClassName --> is the name of the class.
const ClassName &obj --> is a reference to the object being copied.
*/

/*
Why Do We Use a Copy Constructor?
To Create a Copy of an Existing Object:

Copy constructors are used when we need to duplicate an object.
For Pass-By-Value Arguments:

When an object is passed by value to a function, a copy of the object is created using the copy constructor.
For Returning Objects by Value:

When a function returns an object by value, the copy constructor is used to copy the returned object.
To Handle Resource Management:

If a class dynamically allocates resources (e.g., memory, file handles), the copy constructor can be used to ensure proper copying of these resources.
*/

/*
If We Don't Define a Copy Constructor
The compiler automatically provides a default copy constructor.
The default copy constructor performs a shallow copy, meaning it copies the values of all member variables bit by bit.
This can lead to problems if the class manages dynamic memory (e.g., pointers).

*/

/*
How is the Copy Constructor Called?

When Initializing an Object from Another Object:
ClassName obj1;       // Default constructor
ClassName obj2 = obj1; // Copy constructor is called

When Passing an Object by Value:
void func(ClassName obj); // Copy constructor is called when `obj` is passed

When Returning an Object by Value:
ClassName func() {
    ClassName obj;
    return obj; // Copy constructor is called
}
*/

#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;
public:
    // Parameterized constructor
    Person(const string& n, int a) : name(n), age(a) {
        cout << "Parameterized constructor called" << endl;
    }

    // Default constructor
    Person() : name("Unknown"), age(0) {
        cout << "Default constructor called" << endl;
    }

    // Copy constructor
    Person(const Person& other) : name(other.name), age(other.age) {
        cout << "Copy constructor called" << endl;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    // Creating objects using different constructors
    Person p1("Alice", 30); // Parameterized constructor
    Person p2; // Default constructor
    Person p3 = p1; // Copy constructor

    // Displaying details of objects
    p1.display();
    p2.display();
    p3.display();

    return 0;
}







#include <iostream> // Include the input-output stream library for cin and cout
using namespace std; // Use the standard namespace to avoid prefixing std::

// Define the class
class DynamicTest {
    int *p; // Private member: A pointer to dynamically allocate an integer

public:
    // Parameterized constructor
    DynamicTest(int x) {
        // Allocate memory dynamically and initialize it with x
        p = new int(x);
        cout << "Parameterized constructor called. Value initialized to " << *p << endl;
    }

    // Copy constructor
    DynamicTest(const DynamicTest &obj) {
        // Allocate new memory and copy the value from the passed object's pointer
        p = new int(*obj.p);
        cout << "Copy constructor called. Value copied: " << *p << endl;
    }

    // Method to display the value stored in the pointer
    void show() { 
        cout << "Value: " << *p << endl; // Dereference pointer to get the value
    }

    // Destructor
    ~DynamicTest() {
        // Free the dynamically allocated memory
        delete p;
        cout << "Destructor called. Memory freed." << endl;
    }
};

int main() {
    // Create an object using the parameterized constructor
    DynamicTest t1(5); // t1.p is dynamically allocated and initialized with 5

    // Create a new object by copying t1 (copy constructor is called)
    DynamicTest t2 = t1; // A deep copy is performed; new memory is allocated for t2

    // Display values of t1 and t2
    t1.show(); // Shows the value of t1 (5)
    t2.show(); // Shows the value of t2 (5)

    // Program ends here, and destructors for t1 and t2 are automatically called
    return 0;
}
