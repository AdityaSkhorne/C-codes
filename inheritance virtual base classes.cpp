/*
A virtual base class is a special type of base class that is inherited only once,
    even if multiple derived classes inherit from it.
It helps avoid duplication and ambiguity in cases of multiple inheritance,
     especially in the diamond problem.

     📌 Why Do We Need Virtual Base Classes?
Consider a scenario where multiple derived classes inherit from the same base class.
If another class further inherits from both of these derived classes, multiple copies of the base class exist in memory.

This causes two major issues:

Memory waste (due to redundant copies of the base class).
Ambiguity (confusion about which base class method to call).
✅ Solution: Using virtual inheritance ensures that the base class exists only once, removing redundancy and ambiguity.


Problem Example (Without virtual Inheritance)
cpp
Copy
Edit
#include <iostream>
using namespace std;

// Base class
class A {
public:
    int x;
    A() { x = 10; } // Constructor
};

// Intermediate classes inheriting from A
class B : public A {};
class C : public A {};

// Derived class inheriting from B and C
class D : public B, public C {
public:
    void show() {
        cout << "x = " << x << endl;  // ❌ ERROR: Ambiguity
    }
};

int main() {
    D obj;
    obj.show();
    return 0;
}
🚨 ERROR: "Ambiguous base ‘A’"
Since D inherits from both B and C, and both inherit from A, there are two copies of A inside D.
Thus, obj.show(); causes ambiguity because x exists in two separate A objects.
*/


#include <iostream>
using namespace std;

// Base class with virtual inheritance
class A {
public:
    int x;
    A() { x = 10; }
};

// Intermediate classes with virtual inheritance
class B : virtual public A {};  
class C : virtual public A {};

// Derived class inheriting from B and C
class D : public B, public C {
public:
    void show() {
        cout << "x = " << x << endl;  // ✅ No ambiguity
    }
};

int main() {
    D obj;
    obj.show();
    return 0;
}




#include <iostream>
using namespace std;

class A {
public:
    int data;
};

class B : public A {};  // Inherits A
class C : public A {};  // Inherits A

class D : public B, public C {};  // D gets two copies of A

int main() {
    D obj;
    obj.B::data = 10;  // Accessing A's data via B
    obj.C::data = 20;  // Accessing A's data via C

    cout << obj.B::data << " " << obj.C::data << endl;  // ❌ Different values due to duplication
    return 0;
}





#include<iostream>
using namespace std;

class student
{
    protected:
      int roll_no;
    public:
      void set_roll_no(int a)
      {
         roll_no = a;
      }
      void show_roll_no()
      {
        cout<<"roll_no: "<<roll_no<<endl;
      }
};

// ✅ Virtual Base Class added to avoid multiple copies
class test : virtual public student
{
    protected:
      float part1, part2;
    public:
      void set_marks(float x, float y)
      {
        part1 = x;
        part2 = y;
      }
      void show_marks()
      {
        cout<<"marks obtained: "<<endl;
        cout<<"part1: "<<part1<<endl;
        cout<<"part2: "<<part2<<endl;
      }
};

// ✅ Virtual Base Class added here too
class sports : virtual public student
{
    protected: 
      float score;
    public:
      void set_score(float z)
      {
        score = z;
      }  
      void show_score()
      {
        cout<<"score: "<<score<<endl;
      }
};

class result : public test, public sports
{
    float total;
   public:
    void display(); 
};

void result :: display()
{
    total  = part1 + part2 + score;
    show_roll_no();  // ✅ No ambiguity because of virtual base class
    show_marks();
    show_score();
    cout<<"total result marks: "<<total<<endl;
}

int main()
{
    result r;
    r.set_roll_no(10);
    r.set_marks(50, 10);
    r.set_score(30);
    r.display();

    return 0;
}
