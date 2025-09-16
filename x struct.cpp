#include <iostream>
using namespace std;

struct Person {
    string name;
    int age;
    float height;
};

int main() {
    Person p1 = {"John", 25, 5.9};
    cout << "Name: " << p1.name << ", Age: " << p1.age << ", Height: " << p1.height << endl;
   // cout<<Person;
    return 0;
}




//References as shortcuts
//With the help of references, we can easily access the nested data.
/*  
In the above code, we are trying to access the 'id' of the profile struct
 of the employee. We generally access this member by using the statement e.p.id,
  but this would be a tedious task if we have multiple access to this member. 
  To avoid this situation, we create a reference variable, i.e., ref, which is 
  another name of 'e.p.id'.  */


#include <iostream>  
using namespace std;  
struct profile  
{  
int id;  
};  
struct employee  
{  
profile p; 
int id;
};  
/*
The employee structure is defined next. It contains a member p of type profile. 
Essentially, this means that every employee object will have a profile object as
part of it, and you can access the id of the profile through the employee object.
*/
int main()  
{  
employee e;  
profile p;
cout << e.id << endl; 
cout << p.id << endl;  
cout << e.p.id << endl; 
int &ref=e.id;  
ref=34;

int &ref2=p.id;
ref2=62;

int &ref3=e.p.id;
ref3=99;

cout << e.id << endl; 
cout << p.id << endl;  
cout << e.p.id << endl;

return 0;
}  