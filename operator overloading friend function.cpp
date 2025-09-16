/*
**If + is overloaded as a member function, it translates to:
 
p3 = p1.operator+(p2);
Here, p1 is the calling object, and p2 is passed as an argument.

**If + is overloaded as a friend function, it translates to:
 
p3 = operator+(p1, p2);
Here, both p1 and p2 are explicitly passed to the function.
*/

/*
1. Using a Member Function
A member function is called on a specific object (this pointer).
It implicitly takes the left-hand operand as the calling object.
It needs only one explicit argument for a binary operator.
Example: Overloading + using a Member Function
*/ 
#include <iostream>
using namespace std;

class Point {
    int x, y;

public:
    Point(int a, int b) : x(a), y(b) {}

    // Member function for overloading +
    Point operator+(const Point& p) {
        return Point(x + p.x, y + p.y);
    }

    void display() { cout << "(" << x << ", " << y << ")" << endl; }
};

int main() {
    Point p1(2, 3), p2(4, 5);
    Point p3 = p1 + p2; // Calls member function p1.operator+(p2)

    p3.display(); // Output: (6, 8)
}

/*
Why Only One Argument?
p1 + p2 calls p1.operator+(p2).
p1 is the calling object (this), so we only pass one explicit parameter (p2).
*/

/*2. Using a Friend Function
A friend function is not a member of the class.
It does not have access to this, so it must take two arguments (both operands explicitly).
Example: Overloading + using a Friend Function
*/
#include <iostream>
using namespace std;

class Point {
    int x, y;

public:
    Point(int a, int b) : x(a), y(b) {}

    // Friend function declaration
    friend Point operator+(const Point& p1, const Point& p2);

    void display() { cout << "(" << x << ", " << y << ")" << endl; }
};

// Friend function definition (outside the class)
Point operator+(const Point& p1, const Point& p2) {
    return Point(p1.x + p2.x, p1.y + p2.y);
}

int main() {
    Point p1(2, 3), p2(4, 5);
    Point p3 = p1 + p2; // Calls operator+(p1, p2)

    p3.display(); // Output: (6, 8)
}