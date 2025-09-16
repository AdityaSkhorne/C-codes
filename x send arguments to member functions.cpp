#include<iostream>
#include<string.h>
using namespace std;
class emp
{
    int empid;
    char ename[2];
    float sal;
  public:
     void getdata(int id,char name[2],float basic);
     void putdata();
  
};
void emp::getdata(int id,char name[2],float basic)
{
    empid=id;
    strcpy(ename,name);
    sal=basic;
}
void emp::putdata()
{
    cout<<"empid= "<<empid<<endl;
    cout<<"ename= "<<ename<<endl;
    cout<<"salary= "<<sal<<endl;
    cout<<endl;
}
int main()
{
    emp e,e1;
    e1.getdata(1,"AdityaS",999);
        e1.putdata();
    e.getdata(2,"sara",451);
        e.putdata();
    e.getdata(3,"john",597);
        e.putdata();
    e.getdata(4,"steve",847);
        e.putdata();
    e.getdata(5,"Rahul",675);
        e.putdata();
   
}