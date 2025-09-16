/*

A **friend class** in C++ is a class that is granted special access to the private and protected members
 of another class. This is useful when two classes need to work closely together and one class needs to
  access private data or functions of the other.

---

### How Friend Classes Work:
1. By declaring a class as a **friend** within another class, all member functions of the friend class
 can access the private and protected members of the declaring class.
2. This is achieved by using the keyword `friend` followed by the class name.


class ClassB; // Forward declaration

class ClassA {
private:
    int dataA;

public:
    ClassA(int val) : dataA(val) {}

    // Declare ClassB as a friend
    friend class ClassB;
};

class ClassB {
public:
    void display(ClassA& objA) {
        // Access private member of ClassA
        cout << "ClassA's private data: " << objA.dataA << endl;
    }
};
```


### Example:

*/

#include <iostream>
using namespace std;

class ClassB; // Forward declaration of ClassB

class ClassA {
private:
    int dataA; // Private member of ClassA

public:
    ClassA(int val) : dataA(val) {} // Constructor to initialize dataA

    // Declare ClassB as a friend
    friend class ClassB;
};

class ClassB {
public:
    void display(ClassA& objA) {
        // Accessing private member of ClassA
        cout << "ClassA's private data: " << objA.dataA << endl;
    }
};

int main() {
    ClassA objA(100); // Create an object of ClassA with dataA = 100
    ClassB objB;      // Create an object of ClassB

    objB.display(objA); // ClassB accessing private data of ClassA

    return 0;
}

/*

### Explanation of Each Line:

1. **`class ClassB;`**  
   - Forward declaration of `ClassB` is necessary because `ClassA` declares `ClassB` as a friend before `ClassB` is defined.

2. **`friend class ClassB;`**  
   - Declares `ClassB` as a friend of `ClassA`. This allows all member functions of `ClassB` to access private and protected members of `ClassA`.

3. **`void display(ClassA& objA)`**  
   - A member function of `ClassB` that takes a reference to an object of `ClassA` and accesses its private member `dataA`.

4. **`ClassA objA(100);`**  
   - Creates an object of `ClassA` and initializes its private member `dataA` with `100`.

5. **`objB.display(objA);`**  
   - Calls the `display` function of `ClassB`, which accesses and displays the private data of `ClassA`.

---

### Output:
```
ClassA's private data: 100
```

---

### Key Points:
- The **friend class** allows for close cooperation between two classes.
- It helps bypass strict access controls (private/protected) when necessary for certain designs.
- It must be used judiciously as it weakens encapsulation and increases dependency between classes.

*/