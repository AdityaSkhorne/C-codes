#include<iostream>
using namespace std;
class test
{
    int a,b;
    public:
    void show()
    {
        a=5;
        b=9;
        cout<<"address of class is: "<<this<<endl;
        cout<<"address of a is: "<<this->a<<endl;
        cout<<"address of b is: "<<this->b<<endl;

    }
};
int main()
{
    test t,s,r;
    t.show();
    cout<<endl<<&t<<endl;
    s.show();
    cout<<endl<<&s<<endl;
    r.show( );
    cout<<endl<<&r<<endl;
    return 0;
}