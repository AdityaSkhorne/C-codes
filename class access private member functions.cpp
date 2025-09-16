#include<iostream>
using namespace std;
class emo
{
    int id;
    char name[20];
    int sal;
    public:
   void getdata()
   {
    cout<<"enter the id, name, salary: ";
    cin>>id>>name>>sal;
   }
   void putdata()
   {
    getdata();
    cout<<endl<<"id= "<<id<<endl<<"name= "<<name<<endl<<"salary= "<<sal<<endl;
   }
};
int main ()
{
    emo e;
    e. putdata(); 
 return 0;
 
}