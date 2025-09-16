/*
Polymorphism
   |                           |---->> Function overloading
   |                           |
   |---->> Compile time poly.---
   |                           |---->> Operator overloading
   |                           
   |---->> Run time poly. ---------->> Virtual functions

Compile time polymorphism:
   it means that an object is bound to its function call at the compile time. that means there is no ambiguity at the compile time about which a function is to be linked to a particular functions call. this is known as early binding or static binding or static linking.

   
a single pointer variable can be made to point to objects belonging to different classes. 
  e.g.--> if B is a base class and D is a derived class from B, then a pointer declared as a pointer to B can also be a pointer to D.
    e.g.
        B *ptr;                // pointer to class B type variable
        B b;                 // base object

        D d;
        ptr = &b;            // valid, ptr points to a base object b
        ptr = &d;            // valid, ptr points to a derived object d    

    however, there is a problem in using ptr to access the public members of the derived class D. Using ptr, we can access
             only those members which are inherited from B and not the members that originally belong to D.
              In case a member of D has the same name as one of the members of B, then any reference to that member by ptr 
                will always access the base class member.
*/

#include<iostream>
using namespace std;

class BC
{
   public: 
   int b;
   void show()
   {
      cout<<"b: "<<b<<endl;
   }
};

class DC : public BC
{
   public:
   int d;
   void show()
   {
      cout<<"b = "<<b<<endl;
      cout<<"d = "<<d<<endl;
   }
};

int main()
{
   BC *bptr;
   BC base;
   bptr = &base;
   
   bptr->b = 100;
   cout<<"bptr points to base object. \n";
   bptr->show();

    
   // derived class
   DC derived;
   bptr = &derived;
   bptr -> b = 200;
   cout<<"bptr points to derived object. \n";
   bptr->show();

   
   // accessing d using a pointer of type derived class DC
   DC *dptr;
   dptr = &derived;
   dptr->d = 300;

   cout<<"dptr is derived type pointer \n";
   dptr -> show();

   cout<<"using ((DC *) bptr) \n";
   ((DC *) bptr) -> d = 400;
   ((DC *) bptr) -> show();

   return 0; 

   
}