/*
✅ Operator Function (operator type()) allows class-to-basic or class-to-class conversion.
✅ Implicit & Explicit Conversion: Works implicitly unless explicit is used.
✅ Alternative Casting Methods: Use static_cast<T>() for safety.
*/

// Basic to Class Type Conversion
/*
There are two ways to perform this conversion:

Using a Constructor (Implicit or Explicit Conversion)
Using an Overloaded operator= Method (Assignment Operator Overloading)
*/

/*
Which Method to Use?
           ~ If you want to initialize objects → Use a constructor.
           ~ If you want to assign values later → Use operator=.
*/



// 1. Using a Constructor
#include <iostream>
using namespace std;

class Number {
    int value;

public:
    // Constructor to convert int to class type
    Number(int x) { 
        value = x; 
    }

    void display() { 
        cout << "Value: " << value << endl; 
    }
};

int main() {
    Number num = 10;  // Implicit conversion using constructor
    num.display();

    Number num2(20);  // Explicit conversion
    num2.display();
}




// 2. Using an Overloaded operator= Method

#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number() { value = 0; }  // Default constructor

    // Overloaded assignment operator to convert int to class type
    void operator=(int x) { 
        value = x; 
    }

    void display() { 
        cout << "Value: " << value << endl; 
    }
};

int main() {
    Number num;
    num = 30;  // Calls operator=()
    num.display();
}








// Class to Basic Type Conversion
/*
There are two main ways to achieve this:

Using a Type Conversion Operator (operator type() method)
Using a Member Function (toType() method or similar)
*/
/*
Which Method to Use?
         ~ If you want automatic type conversion → Use operator type().
         ~ If you want controlled conversion → Use a member function (toType()).
*/

// 1. Using a Type Conversion Operator
#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number(int x) { value = x; } // Constructor for initialization

    // Conversion function to convert class object to int
    operator int() {  
        return value;
    }
};

int main() {
    Number num(50);
    int x = num;  // Implicit conversion using operator int()
    cout << "Converted Value: " << x << endl;

    int y = (int)num;  // Explicit conversion (C-style casting)
    cout << "Explicit Conversion: " << y << endl;
}





// 2. Using a Member Function (toType() style)
 #include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number(int x) { value = x; }

    int toInt(int m) {  // Explicit function to return an int
       value=m;
        return m;
    }
};

int main() {
    Number num(100);
    int x = num.toInt();  // Calling function to get int value
    cout << "Converted Value: " << x << endl;
}







//Type Conversion from One Class to Another Class in C++
/*
When converting an object of one class to another class, there are two main approaches:

Using a Constructor in the Target Class
Using a Type Conversion Operator in the Source Class (operator TargetClass())
*/

// 1️⃣ Using a Constructor in the Target Class
#include <iostream>
using namespace std;

class ClassA {
public:
    int value;
    ClassA(int v) : value(v) {}  // Constructor
};

class ClassB {
public:
    int data;
    
    // Constructor to convert from ClassA to ClassB
    ClassB(ClassA obj) {
        data = obj.value;  // Copy data from ClassA
    }

    void display() {
        cout << "ClassB Data: " << data << endl;
    }
};

int main() {
    ClassA a(100);  // Object of ClassA
    ClassB b = a;    // or  ClassB b(a);  // Implicit conversion using constructor
    b.display();
}





// 2️⃣ Using operator TargetClass() in the Source Class
/*
In this approach, we define a conversion function operator ClassB() in ClassA.
*/
#include <iostream>
using namespace std;

class ClassB;  // Forward declaration

class ClassA {
public:
    int value;
    ClassA(int v) : value(v) {}  // Constructor

    // Conversion operator to convert ClassA to ClassB
    operator ClassB();
};

class ClassB {
public:
    int data;
    
    ClassB(int d) : data(d) {}  // Constructor

    void display() {
        cout << "ClassB Data: " << data << endl;
    }
};

// Define conversion outside the class
ClassA::operator ClassB() {
    return ClassB(value);  // Convert ClassA to ClassB
}

int main() {
    ClassA a(200);   // Object of ClassA
    ClassB b = a;    // Conversion using operator ClassB()
    b.display();
}


/*
Key Differences
Approach	                        |   Defined In	       |  Used When
Constructor in Target Class	        |  ClassB(ClassA obj)  |  When conversion logic belongs in ClassB.
Conversion Operator in Source Class	| operator ClassB()	   |  When ClassA should control its conversion.
*/