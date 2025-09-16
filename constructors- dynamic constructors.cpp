/*
A dynamic constructor is a constructor that allocates memory dynamically using pointers and functions
    like new or malloc. It is often used when the size or type of data to be initialized in an object
     is not known at compile time and needs to be determined at runtime.
*/

#include <iostream>
#include <cstring>
using namespace std;

class String {
    char* str;  // Pointer to store dynamically allocated string
    int length;

public:
    // Dynamic constructor
    String(const char* s) {
        length = strlen(s);          // Determine length of input string
        str = new char[length + 1];  // Allocate memory for string
        strcpy(str, s);              // Copy string into allocated memory
        cout << "Dynamic constructor called" << endl;
    }

    // Copy constructor (for safe copying)
    String(const String& other) {
        length = other.length;
        str = new char[length + 1];  // Allocate new memory for the copy
        strcpy(str, other.str);      // Copy string content
        cout << "Copy constructor called" << endl;
    }

    // Destructor
    ~String() {
        delete[] str;  // Free the dynamically allocated memory
        cout << "Destructor called" << endl;
    }

    // Display function
    void display() const {
        cout << "String: " << str << endl;
    }
};

int main() {
    String s1("Hello, World!");  // Calls dynamic constructor
    s1.display();

    String s2 = s1;  // Calls copy constructor
    s2.display();

    return 0;
}
