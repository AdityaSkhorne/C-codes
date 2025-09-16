#include<iostream>
using namespace std;

class test
{
    int a;
    int b;
    public:
    // test(int x, int y) : a(x), b(y)
    // test(int x, int y) : a(x), b(a+y)
   //  test(int x, int y) : a(x), b(x* y)
    test(int x, int y) : a(x), b(y)
    {
        cout<<"Constructor called with arguments: "<<a<<" and "<<b<<endl;
    }
};

int main()
{
    test t(5, 6); // ✅ Passes arguments to constructor
    return 0;
}
