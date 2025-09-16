
// 1. Class Name as a Return Type
// A function can return an object of a class by using the class name as the return type. 
// This allows you to return entire objects from functions, enabling complex interactions between objects.

// Example: Class Name as a Return Type

#include <iostream>
using namespace std;

class MyClass {
public:
    int data;
    void setData(int value) {
        data = value;
    }
    void display() {
        cout << "Data: " << data << endl;
    }
};

// Function returning an object of MyClass
MyClass createObject(int value) {
    MyClass temp;
    temp.setData(value);
    return temp;  // Returning an object of MyClass
}

int main() {
    MyClass obj1;             // Creating an object
    obj1 = createObject(20);  // Assigning the returned object to obj1

    obj1.display();  // Displaying the value of data

    return 0;
}

// What Does It Mean to Return an Object?
// When a function returns an object:
// The return type of the function is the class name.
// Inside the function, an object of that class is created and initialized.
// The object is then returned from the function, either by value or reference.
// Why Return an Object?
// Returning an object from a function is useful when you want to return multiple related values,
//  maintain object state, or encapsulate functionality within an object.







// 2. Class Name as a Data Type
// When you use the class name as a data type, you're creating objects of that class. 
// These objects can then be used to call member functions, access data members, and interact with other objects.

// Example: Class Name as a Data Type
 

#include <iostream>
using namespace std;

class MyClass {
public:
    int data;
    void display() {
        cout << "Data: " << data << endl;
    }
};

int main() {
    MyClass obj;  // Using class name as a data type to create an object
    obj.data = 10;
    obj.display();

    return 0;
}

// Explanation
// MyClass obj; declares obj as an object of type MyClass. Here, MyClass is used as a data type.
// The object obj can now access public members of MyClass.



