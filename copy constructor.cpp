// #include<iostream>
// using namespace std;

// class Stu {
// private:
//     int data1;
//     int data2;
//     int data3;

// public:
//     // Constructor with default arguments
//     Stu(int a, int b = 15, int c = 0) {
//         data1 = a;
//         data2 = b;
//         data3 = c;
//     }

//     // Constructor to initialize current object data with another object
//     Stu(const Stu& other) {
//         data1 = other.data1;
//         data2 = other.data2;
//         data3 = other.data3;
//     }

//     // Function to print data
//     void printdata() {
//         cout << "Value of data1 is: " << data1 << endl;
//         cout << "Value of data2 is: " << data2 << endl;
//         cout << "Value of data3 is: " << data3 << endl;
//     }
// };

// int main() {
//     Stu s1(5, 7); // Creating first object
//     Stu s2(s1);      // Creating second object and initializing with first object's data
//     s1.printdata();  // Printing data of first object
//     s2.printdata();  // Printing data of second object
//     return 0;
// }





#include <iostream>
using namespace std;
class Sample
{
    int a,b;
    public:
    Sample(int a,int b)
    {
        (*this).a=a;
        (*this).b=b;
    }
    Sample(Sample &old)
    {
      a=old.a;
      b=old.b;
    }
    void print()
    {
        cout<<"value of a is: "<<a<<endl;
        cout<<"value of b is: "<<b<<endl;
    }
};

int main()
{
    Sample s1(7,6);
    Sample s2(s1);
    s1.print();
    s2.print();
    return 0;
}