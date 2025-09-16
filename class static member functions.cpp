/*
a static function can have access to only other static members (functions/ variables) declared in the same class.
a static member function can be called using the class name(instead of its objects)
*/

#include<iostream>
using namespace std;

class test
{
    int code;
    static int count;

   public:
    void setcode(void)
    {
        code = ++count;
    } 

    void showcode(void)
    {
        cout<<"object number is: "<<code<<endl;
    }

   static void showcount(void)
   {
    cout<<"count: "<<count<<endl;
   } 
};

int test::count;

int main()
{
    test t1, t2, t3;
    t1.setcode();
    t2.setcode();

    test::showcount();

     t3.setcode();

    test::showcount();

    t1.showcode();
    t2.showcode();
    t3.showcode();

 return 0;

}