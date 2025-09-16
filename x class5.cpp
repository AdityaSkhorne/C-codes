#include<iostream>
using namespace std;

class Employee
{
    char name[20];
    float age;
public:
    void getDetails();
    void displayDetails();

};

void Employee::getDetails()
{
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;
}

void Employee::displayDetails()
{
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
}


int main()
{
const int size=3;   
    Employee manager[size];
    for(int i=0; i<size; i++)
    {
        cout<<"details of manager "<<i+1<<": \n";
        manager[i].getDetails();
   
    }
        cout<<endl;
    for(int i=0; i<size; ++i)
    {
        cout<<"Details of manager "<<i+1<<": \n";
        manager[i].displayDetails();
        cout<<endl;
    }    
return 0;
}