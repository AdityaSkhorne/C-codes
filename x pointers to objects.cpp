/* A pointer to an object is a pointer that stores the address of an object of a class. 
 This allows us to access and manipulate objects dynamically using pointers.

 syntax:: 
              ClassName *ptr;           // ptr store the address of an object of ClassName

*/

#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1;        // Normal object
    Student* ptr;      // Pointer to object

    ptr = &s1;  // Storing address of object

    // Accessing members using pointer
    ptr->name = "Aditya";
    ptr->age = 21;
    ptr->display();  // Output: Name: Aditya, Age: 21

cout<<"\n\n";

    // Alternatively using dereferencing (*ptr)
    (*ptr).name = "Aditya";
    (*ptr).age = 21;
    (*ptr).display();


    return 0;
}




// Creating Object Dynamically using new
#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student* ptr = new Student;  // Dynamically allocating object or Creates an object dynamically in heap memory.

    ptr->name = "Rahul";
    ptr->age = 20;
    ptr->display();  // Output: Name: Rahul, Age: 20

    delete ptr; // Free allocated memory

    return 0;
}





// Pointer to an Array of Objects
#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student* ptr = new Student[3];  // Array of 3 objects

    ptr[0].name = "Aditya"; ptr[0].age = 21;
    ptr[1].name = "Ravi"; ptr[1].age = 22;
    ptr[2].name = "Kiran"; ptr[2].age = 23;

    for (int i = 0; i < 3; i++) {
        ptr[i].display();
    }

    delete[] ptr;  // Free allocated memory
    return 0;
}


