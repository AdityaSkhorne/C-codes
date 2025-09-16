#include<iostream>
using namespace std;
class stu
{
    int id;
    char name[20];   //name[20]  is used to declare an array of size 20 in which we can store characters.
                      //if we use "char name;", it will just declare a single character variable not an array.
                   //Here, the first element of the array has index 0 and the last element will have index 19.

    public:
    int read()
    {
        cout<<"enter the id: ";
        cin>>id;
        cout<<"enter the name: ";
        cin>>name;
        cout<<endl;
        return 0;

    }
    int display();
    

};
int stu::display()
{
    {
        cout<<"the name of the student is: "<<name<<endl;
        cout<<"the id of the student is: "<<id;
    }
    return 0;
}

int main()
{
    stu s;
    s.read();
    s.display();
    
}




// #include<iostream>
// using namespace std;

// class Stu // Class names should start with an uppercase letter
// {
//     int id;
//     char name[20];

// public:
//     int read()
//     {
//         cout << "Enter the id: ";
//         cin >> id;
//         cout << "Enter the name: ";
//         cin >> name;
//         cout << endl;
//         return 0;
//     }

//     int display()
//     {
//         cout << "The name of the student is: " << name << endl;
//         cout << "The id of the student is: " << id << endl;
//         return 0;
//     }
// };

// int main()
// {
//     Stu s;
//     s.read();
//     s.display();
//     return 0;
// }
