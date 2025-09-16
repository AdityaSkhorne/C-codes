#include <iostream>
using namespace std;

int area(int);
int area(int, int);
float area(float);

int main()
{
    cout<<"calling the area function for calculating the area of square of side=5: "<<area(5)<<endl;

    cout<<"calling the area function for calculating the area of a rectangle of l=5 and b=9: "<<area(5,9)<<endl;

    cout<<"calling the area function for calculating the area of a circle of r=10: "<<area(.10f)<<endl;

return 0;
}

int area(int side)
{
    return (side*side);
}

int area(int length, int breadth)
{
    return (length * breadth);
}

float area(float radius)
{
    return (3.14 * radius * radius);
}