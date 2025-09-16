/*
The this pointer in C++ is an implicit pointer available in all non-static member functions of a class.
 It stores the address of the calling object and allows access to the current instance's members.

1. Key Points About "this Pointer"
It is an implicit pointer available inside all non-static member functions.
It stores the address of the current object that is invoking the function.
It is useful when differentiating between class members and function parameters with the same name.
It cannot be modified.

this is not available inside static functions because they belong to the class, not an instance.
e.g.
    class Student {
    public:
    static void show() {
        // this->name = "Aditya";  ❌ Error: 'this' is not available in static functions
    }
  };

*/
#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void setValues(string name, int age) {
        this->name = name;  // Using 'this' pointer to differentiate
        this->age = age;
    }

    void display() {
        cout << "Name: " << this->name << ", Age: " << this->age << endl;
    }
};

int main() {
    Student s1;
    s1.setValues("Aditya", 21);
    s1.display();  // Output: Name: Aditya, Age: 21

    return 0;
}





#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void setValues(string name, int age) {
        this->name = name;
        this->age = age;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student* ptr = new Student;  // Dynamic Object
    ptr->setValues("Rahul", 23);
    ptr->display();  // Output: Name: Rahul, Age: 23

    delete ptr;  // Free allocated memory
    return 0;
}






#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    Student& setName(string name) {
        this->name = name;
        return *this;  // Returning the current object
    }

    Student& setAge(int age) {
        this->age = age;
        return *this;  // Returning the current object
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1;
    s1.setName("Karan").setAge(22).display();  // Function Chaining

    return 0;
}






#include<iostream>
#include<cstring>
using namespace std;

class person
{
    char name[20];
    float age;
  public:
    person (char *s, float a)
    {
        strcpy(name, s);
        age = a;
    }  

    person & person :: greater (person &x)
    {
        if(x.age >= age)
        {
            return x;
        }
        else
        {
            return *this;
        }
    }

    void display()
    {
        cout<<"name is: "<<name<<endl;
        cout<<"age is: "<<age<<endl;
    }
};

int main()
{
    person p1("pappa", 50.0), p2("me", 20.0), p3("mummy", 40.0), p4("swatu", 17.0);
    
    person p = p1.greater(p3);
    cout<<"elder person is: \n";
    p.display();

    p = p1.greater(p2);
    cout<<"elder person is: \n";
    p.display();

    p = p1.greater(p4);
    cout<<"elder person is: \n";
    p.display();

return 0;
}
