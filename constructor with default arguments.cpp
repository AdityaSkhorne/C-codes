#include<iostream>
using namespace std;
class Stu
{
    int data1;
    int data2;
    int data3;
    public:
    Stu(int a=6,int b=15,int c=0)
    {
        data1=a;
        data2=b;
        data3=c;

    }
    void printdata();

};
void Stu::printdata()
{
    cout<<"value of data1 is: "<<data1<<endl;
    cout<<"Value of data2 is : "<<data2<<endl;
    cout<<"Value of data3 is : "<<data3<<endl;
    
}

int main()
{
    Stu s;
    s.printdata();
    Stu t;
    t.printdata(s);
    return 0;
}