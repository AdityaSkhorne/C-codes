/*
Binary operator overloading allows us to redefine operators like +, -, *, /, ==, !=, etc.
 for user-defined classes. These operators take two operands and perform operations on them.
✅ Must be a member function or friend function
✅ Returns a new object (or modifies an existing one)
✅ Left operand determines the function call
✅ Must have two operands (one implicit for member functions)

ReturnType operator+(const ClassName& obj);

*/
#include<iostream>
using namespace std;

class complex
{
    float x, y;

    public:
    complex() { }                                    //constructor 1
    complex(float real, float imag)                    //constructor 2
    {
        x=real;
        y=imag;
    }

    complex operator +(complex);
    void display();

};

complex complex :: operator +(complex c)
{
    complex temp;
    temp.x = x + c.x;            //  c.x  refers to object c2
    temp.y = y + c.y;               // x refers to the object c1.temp.x
   return (temp); 

                    // or  return complex((x+c.x), (y+c.y));
}

void complex :: display()
{
    cout<<"x= "<<x<<"  "<<"y= "<<y<<endl;
}

int main()
{
    // complex c1(3,4), c2(2,5), c3;
    // c3 = c1 + c2;
    // c3.display();

    complex c1, c2, c3;
    c1 = complex(2.3, 4.1);
    c2 = complex(4.8, 6.1);
    c3 = c1 + c2;                        //  c3 = c1.operator+ (c2);

    cout<<"c1:  ";
    c1.display();
    cout<<"c2:  ";
    c2.display();
    cout<<"c3:  ";
    c3.display();

    return 0;
    
}