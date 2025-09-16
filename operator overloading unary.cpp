/*
Operator overloading is a feature in C++ that allows you to redefine how operators work for
 user-defined types (i.e., objects of a class). This makes code more intuitive, readable, and maintainable.

syntax:
 ReturnType ClassName::operator OperatorSymbol (ParameterList) {
    // Define how the operator should work
}

*/
//overloading unary operator
#include<iostream>
using namespace std;

class Space
{
    int x, y, z;
    public:

    void getdata(int, int ,int);
    void display();
    void operator -();

};

void Space :: getdata(int a, int b, int c)
{
    x=a;
    y=b;
    z=c;
}

void Space :: display()
{
    cout<<"x: "<<x<<"  ";
    cout<<"y: "<<y<<"  ";
    cout<<"z: "<<z<<"  ";
}

void Space :: operator -()
{
    x=-x;
    y=-y;
    z=-z;
}

int main()
{
    Space S;
    S.getdata(10, -20, 30);
    cout<<" S: ";
    S.display();
cout<<endl;
    -S;
    cout<<"-S: ";
    S.display();

    return 0;
}




//overload a unary minus operator using friend function

#include <iostream> // Include input-output stream library
using namespace std;

class Space {
    int x, y, z; // Private data members

public:
    void getdata(int, int, int); // Function to initialize values
    void display(); // Function to display values

    // Friend function declaration for overloading unary minus (-) operator
    friend void operator-(Space &);
};

// Function to assign values to x, y, and z
void Space::getdata(int a, int b, int c) {
    x = a;
    y = b;
    z = c;
}

// Function to display the values of x, y, and z
void Space::display() {
    cout << "x: " << x << "  ";
    cout << "y: " << y << "  ";
    cout << "z: " << z << "  ";
}

// Friend function definition for overloading unary minus (-) operator
void operator-(Space &s) {
    // Negate each member variable
    s.x = -s.x;
    s.y = -s.y;
    s.z = -s.z;
}

int main() {
    Space S; // Create an object of class Space

    // Initialize object with values (10, -20, 30)
    S.getdata(10, -20, 30);

    cout << "S: ";
    S.display(); // Display the original values
    cout << endl;

    -S; // Call the overloaded unary minus (-) operator (friend function)

    cout << "-S: ";
    S.display(); // Display the negated values

    return 0; // Return 0 to indicate successful execution
}






