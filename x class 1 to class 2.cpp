/*
To access the **public functions** of one class from another class,
 you can simply call the public function using an object of the class containing that function. 
 Since public members are accessible from outside the class, there is no restriction on access.

---

### Example:
*/
 
#include <iostream>
using namespace std;

class ClassA {
public:
    void displayMessage() {
        cout << "Hello from ClassA's public function!" << endl;
    }
};

class ClassB {
public:
    void accessClassA() {
        ClassA objA;  // Create an object of ClassA
        objA.displayMessage();  // Call ClassA's public function
    }
};

int main() {
    ClassB objB;  // Create an object of ClassB
    objB.accessClassA();  // ClassB accesses ClassA's public function

    return 0;
}


/*

### Explanation of Each Line:
1. **`ClassA`**:
   - Defines a public function `displayMessage` that prints a message.

2. **`ClassB`**:
   - Defines a member function `accessClassA`, which creates an object of `ClassA` and calls its public function `displayMessage`.

3. **`objB.accessClassA()`**:
   - In the `main` function, we call `accessClassA()` from `ClassB`, which in turn accesses the public function of `ClassA`.

---

### Output:
```
Hello from ClassA's public function!
```

---

### Key Points:
1. **Public Access**:
   - Public functions can be accessed by any object, even from another class.

2. **Objects as Intermediaries**:
   - To call a public function of another class, you need an object of that class unless the function is static.

3. **Static Member Functions**:
   - If the function in `ClassA` were `static`, it could be called without creating an object:
  
     class ClassA {
     public:
         static void displayMessage() {
             cout << "Hello from ClassA's static function!" << endl;
         }
     };

     class ClassB {
     public:
         void accessClassA() {
             ClassA::displayMessage();  // Call static function directly
         }
     };
    


 */