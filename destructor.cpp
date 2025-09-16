// /*If a class does not provide a destructor explicitly, the compiler generates a default destructor, 
// which performs basic cleanup (e.g., deallocating memory for member variables).*/

// #include <iostream>
// using namespace std;

// class MyClass {
// public:
//     MyClass() {
//         cout << "Constructor called" << endl;
//     }

//     ~MyClass() {
//         cout << "Destructor called" << endl;
//     }
// };

// int main() {
//     MyClass obj1; // Constructor called
    
//     cout<<"I am adityaS"<<endl;
//         MyClass obj2; // Constructor called
//     // Destructor called for obj2
//     // Destructor called for obj1

//     return 0;
// }










#include <iostream>
using namespace std;

class Demo {
    int* ptr;

public:
    // Constructor to allocate memory
    Demo(int value) {
        ptr = new int(value);
        cout << "Constructor: Memory allocated for ptr, value = " << *ptr << endl;
    }

    // Destructor to release memory
    ~Demo() {
        cout << "Destructor: Memory deallocated for ptr" << endl;
        delete ptr; // Free dynamically allocated memory
    }
};

int main() {
    Demo obj(10); // Constructor is called

    // Destructor will be called automatically when obj goes out of scope
    return 0;
}
