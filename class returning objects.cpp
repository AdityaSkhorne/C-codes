//If you use the class name as the return type while declaring a friend function, 
// you're essentially saying that the function will return an object of that class type. 

/*  Here are the commented versions of the examples, with detailed explanations for every line of code:

---

### Example 1: Adding Two Objects and Returning the Result
*/

// #include <iostream> // Include input/output library
// using namespace std; // Use standard namespace to avoid prefixing with std::

// class Complex {
// private:
//     float real, imag; // Private data members to store real and imaginary parts

// public:
//     // Function to set the values of real and imaginary parts
//     void setValues(float r, float i) {
//         real = r; // Assign parameter r to the private member real
//         imag = i; // Assign parameter i to the private member imag
//     }

//     // Function to add two Complex objects and return the result as a new object
//     Complex add(Complex c) {
//         Complex result; // Create a new Complex object to store the result
//         result.real = real + c.real; // Add the real parts of the two objects
//         result.imag = imag + c.imag; // Add the imaginary parts of the two objects
//         return result; // Return the result object
//     }

//     // Function to display the complex number
//     void display() {
//         cout << real << " + " << imag << "i" << endl; // Print the complex number in a + bi format
//     }
// };

// int main() {
//     Complex c1, c2, c3; // Create three Complex objects

//     // Set values for the first Complex object
//     c1.setValues(3.2, 2.5); // real = 3.2, imag = 2.5
//     // Set values for the second Complex object
//     c2.setValues(1.8, 3.4); // real = 1.8, imag = 3.4

//     // Call the add function to add c1 and c2, store the result in c3
//     c3 = c1.add(c2);

//     // Display the values of all three Complex objects
//     cout << "Complex number 1: ";
//     c1.display(); // Output: 3.2 + 2.5i
//     cout << "Complex number 2: ";
//     c2.display(); // Output: 1.8 + 3.4i
//     cout << "Sum: ";
//     c3.display(); // Output: 5.0 + 5.9i

//     return 0; // End of program
// }


/*
### **Explanation for Every Line in Example 1:**

1. `#include <iostream>`: Includes the library for input and output operations.
2. `using namespace std;`: Allows direct use of `cout` and `cin` without `std::` prefix.
3. `class Complex`: Defines a class named `Complex` to represent complex numbers.
4. `private:`: Data members (`real` and `imag`) are private and cannot be accessed directly outside the class.
5. `void setValues(float r, float i)`: A public member function to assign values to `real` and `imag`.
6. `Complex add(Complex c)`: A public member function to add two `Complex` objects and return the result.
7. `void display()`: A public member function to print the complex number.
8. `int main()`: Entry point of the program.
9. `Complex c1, c2, c3;`: Declares three objects of the `Complex` class.
10. `c1.setValues(3.2, 2.5);`: Sets the values of `c1`.
11. `c2.setValues(1.8, 3.4);`: Sets the values of `c2`.
12. `c3 = c1.add(c2);`: Calls the `add` function, passing `c2` as an argument. The result is stored in `c3`.
13. `c1.display();`, `c2.display();`, `c3.display();`: Prints the values of `c1`, `c2`, and `c3`.

*/

// ### Example 2: Swapping Two Objects


// #include <iostream> // Include input/output library
// using namespace std; // Use standard namespace to avoid prefixing with std::

// class Number {
// private:
//     int value; // Private data member to store the value

// public:
//     // Function to set the value
//     void setValue(int v) {
//         value = v; // Assign parameter v to the private member value
//     }

//     // Function to get the value
//     int getValue() {
//         return value; // Return the private member value
//     }

//     // Function to display the value
//     void display() {
//         cout << "Value: " << value << endl; // Print the value
//     }
// };

// // Function to swap the values of two Number objects
// void swap(Number &n1, Number &n2) {
//     int temp = n1.getValue(); // Get the value of the first object and store it in temp
//     n1.setValue(n2.getValue()); // Set the value of the first object to the value of the second object
//     n2.setValue(temp); // Set the value of the second object to temp (original value of the first object)
// }

// int main() {
//     Number num1, num2; // Create two Number objects

//     // Set values for both objects
//     num1.setValue(10); // Set num1's value to 10
//     num2.setValue(20); // Set num2's value to 20

//     cout << "Before swapping:" << endl;
//     cout << "Number 1: ";
//     num1.display(); // Output: Value: 10
//     cout << "Number 2: ";
//     num2.display(); // Output: Value: 20

//     // Swap the values of num1 and num2
//     swap(num1, num2);

//     cout << "\nAfter swapping:" << endl;
//     cout << "Number 1: ";
//     num1.display(); // Output: Value: 20
//     cout << "Number 2: ";
//     num2.display(); // Output: Value: 10

//     return 0; // End of program
// }
 

/*
### **Explanation for Every Line in Example 2:**

1. `#include <iostream>`: Includes the library for input and output operations.
2. `using namespace std;`: Allows direct use of `cout` and `cin` without `std::` prefix.
3. `class Number`: Defines a class named `Number` to represent a single numeric value.
4. `private:`: The `value` data member is private and cannot be accessed directly outside the class.
5. `void setValue(int v)`: A public member function to assign a value to `value`.
6. `int getValue()`: A public member function to retrieve the value of `value`.
7. `void display()`: A public member function to print the value.
8. `void swap(Number &n1, Number &n2)`: A global function to swap the `value` attributes of two `Number` objects.
   - `&n1, &n2`: Pass objects by reference to modify the original objects directly.
   - `temp`: A temporary variable to hold one object's value during the swap.
9. `int main()`: Entry point of the program.
10. `num1.setValue(10);`: Sets `num1`'s value to 10.
11. `num2.setValue(20);`: Sets `num2`'s value to 20.
12. `swap(num1, num2);`: Calls the `swap` function to exchange the values of `num1` and `num2`.
13. `num1.display();`, `num2.display();`: Prints the updated values of `num1` and `num2`.

---

These examples avoid constructors and explain every step clearly. Let me know if further clarification is needed!

*/





// #include <iostream>
// using namespace std;

// class Box {
// private:
//     int length;  // Private member

// public:
//     Box() : length(0) {}  // Constructor initializes length to 0

//     // Friend function declaration that allows access to private members
//     friend Box addLength(Box& b1, Box& b2);

//     // A public getter to access private 'length' in case you need it outside the class
//     int getLength() const {
//         return length;
//     }

//     // A public setter to modify the 'length' variable
//     void setLength(int len) {
//         length = len;
//     }
// };

// // Definition of the friend function that adds the lengths of two Box objects
// Box addLength(Box& b1, Box& b2) {
//     Box temp;  // Create a temporary Box object
//     temp.length = b1.length + b2.length;  // Add the lengths of b1 and b2
//     return temp;  // Return the new Box object with the combined length
// }

// int main() {
//     Box box1, box2;  // Create two Box objects
//     box1.setLength(5);  // Set length of box1 to 5
//     box2.setLength(10); // Set length of box2 to 10

//     Box result = addLength(box1, box2);  // Call the friend function to add the lengths

//     cout << "Resulting Box Length: " << result.getLength() << endl;  // Print the combined length

//     return 0;
// }






// returnimg object    (transpose the matrix)
#include<iostream>
using namespace std;

class Matrix
{
    int m[3][3];

public:
    void getdata(void)
    {
        cout<<"enter the data for matrix: \n";
        for (int i=0; i<3; i++)
        {
            for (int j=0; j<3; j++)
            {
                cout<<"enter the data for m["<<i<<"]["<<j<<"]: ";
                cin>>m[i][j];
                cout<<endl;
            }
        }
    }

    void display(void)
    {
       
        for (int i=0; i<3; i++)
        {
            for (int j=0; j<3; j++)
            {
                cout<< m[i][j]<<"   ";
            }
            cout<<endl;
        }
        cout<<endl;
    }

    friend Matrix trans(Matrix);

};

Matrix trans(Matrix m1)
{
    Matrix m2;

    for (int i=0; i<3; i++)
    {
        for (int j=0; j<3; j++)
        {
           m2.m[i][j] = m1.m[j][i];
        }
    }
    return m2;
}

int main()
{
    Matrix mat1, mat2;
    mat1.getdata();
    cout<<"\n you entered the following matrix: \n";
    mat1.display();

    mat2=trans(mat1);
    cout<<"the transposed matrix is: \n";
    mat2.display();

    return 0;
    
}