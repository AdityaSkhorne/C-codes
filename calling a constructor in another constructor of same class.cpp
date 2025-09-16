#include<iostream>
#include<string.h>
using namespace std;

class Stu
{
    char name[20], course[20];
    float fee;

public:
    Stu(char name[20], char course[20])
    {
        strcpy(this->name, name);
        strcpy(this->course, course);
        fee = 0;
    }

    Stu(char name[20], char course[20], float fee)
    {
        strcpy(this->name, name);
        strcpy(this->course, course);
        this->fee = fee;
    }
    
    void display()
    {
        cout << "name of the student is: " << name << endl;
        cout << "course of the student is: " << course << endl;
        cout << "fees of the student is: " << fee << endl << endl;
    }
};

int main()
{
    Stu s1("adityaS", "c++");
    Stu s2("swatiS", "java", 23720);
    s1.display();
    s2.display();
    return 0;
}
