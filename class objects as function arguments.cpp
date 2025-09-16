/*
Passing Objects as Function Arguments
1. Pass by Value
A copy of the object is passed to the function.
Modifications made to the object inside the function do not affect the original object.
 */
#include <iostream>
using namespace std;

class Stu {
    int id;
    string name;
public:
    Stu(int i, string n) : id(i), name(n) {}
    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

// Function that accepts the object by value
void printStudent(Stu s) {
    s.display();
}

int main() {
    Stu student(101, "Alice");
    printStudent(student); // Pass object to function
    return 0;
}

/* Output:

ID: 101, Name: Alice
Note: Passing by value can be inefficient for large objects because it involves copying the entire object.
*/

/*
2. Pass by Reference
The original object is passed, not a copy.
Any changes made to the object inside the function will reflect in the original object.
Example:  */
 
#include <iostream>
using namespace std;

class Stu {
    int id;
    string name;
public:
    Stu(int i, string n) : id(i), name(n) {}
    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
    void updateName(string newName) {
        name = newName;
    }
};

// Function that accepts the object by reference
void modifyStudent(Stu &s) {
    s.updateName("Bob"); // Modify the object
}

int main() {
    Stu student(101, "Alice");
    student.display();
    modifyStudent(student); // Pass object by reference
    student.display();
    return 0;
}

/*
Output:
ID: 101, Name: Alice
ID: 101, Name: Bob
Note: Passing by reference is efficient as it avoids copying. However, it allows the function to modify the original object.
*/







#include <iostream>
using namespace std;

class time {
    int hours, minutes;

public:
    void setTime(int h, int m) {
        hours = h;
        minutes = m;
    }

    void displayTime() {
        cout << "Time: " << hours << " hours and " << minutes << " minutes" << endl;
    }

    void sum(time t1, time t2); // Declaration of the sum function
};

// Definition of the sum function
void time::sum(time t1, time t2) {
    minutes = t1.minutes + t2.minutes;
    hours = t1.hours + t2.hours + (minutes / 60); // Add carry-over from minutes
    minutes %= 60; // Ensure minutes stay within 0-59
}

int main() {
    time t1, t2, t3;

    t1.setTime(2, 45); // Set time for the first object
    t2.setTime(1, 30); // Set time for the second object

    t3.sum(t1, t2); // Sum t1 and t2, store result in t3

    cout << "First time: ";
    t1.displayTime();
    cout << "Second time: ";
    t2.displayTime();
    cout << "Summed time: ";
    t3.displayTime();

    return 0;
}
