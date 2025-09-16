#include<iostream>
using namespace std;

class item
{
    static int count;
    int number;

    public:
    void getdata(int a)
    {
        number=a;
        count++;

    }
    void getcount(void)
    {
        cout<<"count: "<<count<<endl;
    }

};

int item::count;

int main()
{
    item a,b,c;
    a.getcount();
    b.getcount();
    c.getcount();

    a.getdata(10);

    a.getcount();
    
    b.getdata(20);
    
    c.getdata(30);

    cout<<"after the reading data: \n";
    b.getcount();
    c.getcount();

}