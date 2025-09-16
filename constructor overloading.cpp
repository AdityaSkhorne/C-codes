#include<iostream>
using namespace std;
class Circle
{
    float r;
    public:
    Circle()                          //default constructor
    {
        r=10;
    }
    Circle(float r)                   //parameterized constructor
    {
        this->r = r;
    }
    void display()
    {
        float area=3.14*r*r;
        cout<<"the area of circle is: "<<area<<endl;
    }
};
int main()
{
    Circle c1(100);             //creating object with parameterized constructor
    Circle c2;                //creating object with default constructor
    c1.display();
    c2.display();
    return 0;
}