#include<iostream>
using namespace std;
class Myclass
{
      
    public:
     int value;
    Myclass(int v):value(v)    
    {

    }

};
void printvalue(Myclass obj)
{
    cout<<"value: "<<obj.value<<endl;

}
Myclass createObject(int v)
{
    Myclass newObj(v);
    return newObj;
}
int main()
{
    Myclass obj1(10);
    printvalue(obj1);
    Myclass obj2=createObject(20);
    printvalue(obj2);
    return 0;

}
