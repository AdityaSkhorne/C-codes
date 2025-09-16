//swapping private data classses

#include<iostream>
using namespace std;

class class_2;

class class_1 {
    int value1;
   public:
   void indata(int a)
   {
    value1 = a;
   } 
   void display()
   {
    cout << "Value of class_1: " << value1 << endl;
   }
friend void exchange(class_1 &, class_2 &);
};

class class_2 {
    int value2;
    public:
    void indata(int a)
    {
     value2 = a;
    }
    void display()
    {
     cout << "Value of class_2: " << value2 << endl;
    }
friend void exchange(class_1 &, class_2 &);
};

void exchange(class_1 &x, class_2 &y)
{
    int temp= x.value1;
    x.value1 = y.value2;
    y.value2 = temp;
}

int main()
{
    class_1 obj1;
    class_2 obj2;
    
    obj1.indata(10);
    obj2.indata(20);
    
    cout << "Before exchange:\n";
    obj1.display();
    obj2.display();
    
    exchange(obj1, obj2);
    
    cout << "After exchange:\n";
    obj1.display();
    obj2.display();
    
    return 0;
}

