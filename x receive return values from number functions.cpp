#include<iostream>
using namespace std;
class Test
{
    int a,b;
    public:
    void readdata(int x,int y)
    {
        a=x;
        b=y;
    }
    void displaydata()
    {
        cout<<"a="<<a<<endl;
        cout<<"b="<<b<<endl;
    }
    int big()
    {
        if(a>b)
        {
            cout<<" is the bigger number."<<endl;
            return a;
        }
        else
        {
            cout<<" is the bigger number."<<endl;
            return b;
        }
    }
};
int main()
{
    Test t;
    t.readdata(5,9);
    t.displaydata();
    cout<<endl;
    cout<<t.big();
}