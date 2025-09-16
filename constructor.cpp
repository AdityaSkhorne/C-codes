/*
A constructor is a special member function of a class that automatically gets called when 
an object of the class is created.

Key Points:

The constructor has the same name as the class.
It does not have a return type, not even void.
It can be overloaded to accept different sets of parameters (e.g., default constructor,
  parameterized constructor).
It is automatically invoked when an object of the class is created.
The main purpose of a constructor is to initialize the data members of a class.

*/

// #include<iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length;
//     int width;
// public:
//     // Constructor with parameters
//     Rectangle(int l, int w)  {
//         length = l;
//         width = w;
//         cout << "Constructor called" << endl;
        
//         int area=l*w;
//         cout<<"the area if rectangle os : "<<area<<endl;
        
//     }

//     void display() {
//         cout << "Length: " << length << ", Width: " << width << endl;
      

//     }
// };

// int main() {
//     Rectangle rect(5, 3); // Object creation with parameters
//     rect.display(); // Output: Length: 5, Width: 3
    

//     return 0;
// }



// #include <iostream>  
// using namespace std;  

// class Employee {  
// public:  
//     Employee() {    
//         cout<<"Default Constructor Invoked"<<endl;    
//     } 
// };  

// int main(void) {  
//     Employee e1; //creating an object of Employee   
//     Employee e2;   
    
//     return 0;  
// }




#include <iostream>  
using namespace std;  
class Employee {  
   public:  
       int id;//data member (also instance variable)      
       string name;//data member(also instance variable)  
       float salary;  
       Employee(int i, string n, float s)    
        {    
            id = i;    
            name = n;    
            salary = s;  
        }    
       void display()    
        {    
            cout<<id<<"  "<<name<<"  "<<salary<<endl;    
        }    
};  
int main() {  
    //creating an object of Employee  

   // Employee e1 = Employee e1(101, "Sonoo", 890000);
    Employee e1(101, "Sonoo", 890000);  
   // Employee e2= Employee e2(102, "Nakul", 59000); 
   Employee e2(102, "Nakul", 59000);   
    e1.display();    
    e2.display();    
    return 0;  
}  