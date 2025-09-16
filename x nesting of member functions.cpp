/*
Nesting of member functions in C++ refers to the concept where one member function of a class is called inside another member function of the same class.
 This is a straightforward way to achieve code reuse and maintain clarity, as functions can build upon each other's functionality within the class.

### Key Points about Nested Member Functions:
1. **Same Class:** Only member functions of the same class can call each other directly without requiring an object or instance.
2. **Private Access:** A member function can access private and protected members of the class while being called inside another member function.
3. **Return Type:** Nested function calls depend on their return type and the context in which they are called.

*/

// Example 1: Simple Nested Member Functions
 
#include <iostream>
using namespace std;

class Calculator {
    int a, b;

public:
    void getData(int x, int y) {
        a = x;
        b = y;
    }

    int add() {
        return a + b;
    }

    void displaySum() {
        cout << "The sum is: " << add() << endl; // Calling add() inside displaySum()
    }
};

int main() {
    Calculator calc;
    calc.getData(10, 20);
    calc.displaySum();  // Calls displaySum(), which internally calls add()
    return 0;
}


/*
 Explanation of Code:
1. `getData(int x, int y)` is used to initialize the private members `a` and `b`.
2. `add()` calculates the sum of `a` and `b`.
3. `displaySum()` calls `add()` to get the result and displays it.
4. Inside the `displaySum()` function, the member function `add()` is **nested**.

*/

// Example 2: Nested Member Functions for Logical Operations
 
#include <iostream>
using namespace std;

class Number {
    int num;

public:
    void setNumber(int n) {
        num = n;
    }

    bool isPositive() {
        return num > 0;
    }

    void displayStatus() {
        if (isPositive()) {  // Calling isPositive() inside displayStatus()
            cout << "The number " << num << " is positive." << endl;
        } else {
            cout << "The number " << num << " is negative or zero." << endl;
        }
    }
};

int main() {
    Number n;
    n.setNumber(-5);
    n.displayStatus();  // Calls displayStatus(), which internally calls isPositive()
    return 0;
}


/*
 Explanation of Code:
1. `setNumber(int n)` initializes the private member `num`.
2. `isPositive()` checks whether the number is positive.
3. `displayStatus()` uses `isPositive()` to determine the positivity of the number and prints the result.
4. `isPositive()` is **nested** inside `displayStatus()`.
*/

//Example 3: Complex Nested Member Functions
//This example demonstrates multiple levels of nesting.

 
#include <iostream>
#include <cmath> // For sqrt()
using namespace std;

class Triangle {
    float a, b, c;  // Sides of the triangle

public:
    void setSides(float x, float y, float z) {
        a = x;
        b = y;
        c = z;
    }

    float calculatePerimeter() {
        return a + b + c;
    }

    float calculateArea() {
        float s = calculatePerimeter() / 2;  // Semi-perimeter
        return sqrt(s * (s - a) * (s - b) * (s - c));  // Heron's formula
    }

    void displayProperties() {
        cout << "Sides of the triangle are: " << a << ", " << b << ", " << c << endl;
        cout << "Perimeter: " << calculatePerimeter() << endl;
        cout << "Area: " << calculateArea() << endl;
    }
};

int main() {
    Triangle tri;
    tri.setSides(3, 4, 5);
    tri.displayProperties();  // Calls displayProperties(), which nests calculatePerimeter() and calculateArea()
    return 0;
}
 

/*
#### Explanation of Code:
1. `setSides(float x, float y, float z)` initializes the sides of the triangle.
2. `calculatePerimeter()` computes the perimeter.
3. `calculateArea()` calculates the area using Heron's formula:
   - Calls `calculatePerimeter()` to compute the semi-perimeter.
4. `displayProperties()`:
   - Prints the sides of the triangle.
   - Calls `calculatePerimeter()` and `calculateArea()` to print the perimeter and area.
*/

// Complex Nested Example with Conditional Logic

#include <iostream>
using namespace std;

class Marks {
    int math, science, english;

public:
    void setMarks(int m, int s, int e) {
        math = m;
        science = s;
        english = e;
    }

    int totalMarks() {
        return math + science + english;
    }

    float averageMarks() {
        return totalMarks() / 3.0;  // Calls totalMarks() inside averageMarks()
    }

    void displayResult() {
        cout << "Total Marks: " << totalMarks() << endl;
        cout << "Average Marks: " << averageMarks() << endl;

        if (averageMarks() >= 50) {  // Nested call inside a conditional
            cout << "Result: Pass" << endl;
        } else {
            cout << "Result: Fail" << endl;
        }
    }
};

int main() {
    Marks student;
    student.setMarks(70, 80, 90);
    student.displayResult();  // Calls displayResult(), which nests other functions
    return 0;
}


/*
#### Explanation of Code:
1. `setMarks(int m, int s, int e)` initializes marks for three subjects.
2. `totalMarks()` calculates the total of all marks.
3. `averageMarks()` calculates the average using `totalMarks()`.
4. `displayResult()`:
   - Uses both `totalMarks()` and `averageMarks()` for results.
   - Includes a conditional check to determine whether the student passed or failed.
*/

/*  
### Summary of Key Words:
- **`void`**: Indicates the function does not return a value.
- **`class`**: Defines a blueprint for objects.
- **Scope Resolution Operator (`::`)**: Used to define member functions outside the class.
- **Function Nesting**: Calling one member function inside another to reuse functionality.
- **Conditional Statements**: Used in examples to show decisions based on nested function calls.
 */