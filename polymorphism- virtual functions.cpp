

#include<iostream>
using namespace std;

class Base
{
    public: 
      void display()
      {
        cout<<"Base class display function"<<endl;
      }
      void virtual show()
      {
        cout<<"Base class show function"<<endl;
      }
};

class Derived : public Base
{
    public:
      void display()
      {
        cout<<"Derived class display function"<<endl;
      }
      void show()
      {
       cout<<"derived class show function"<<endl;
      }
};

int main()
{
    Base b;
    Derived d;
    Base *bptr;

    cout<<"\n bptr points to base \n";
    bptr = &b;
    bptr->display();
    bptr->show();

    cout<<"\n\n bptr points to derived \n";
    bptr = &d;
    bptr -> display();
    bptr -> show();

    return 0;
}