/*Wrong code hai*/


#include<iostream>
using namespace std;

class Stu
{
    int id;
    char name[20];
    public:
    void get();
    void put();

};

void Stu::get()
{
    cout << "Enter the student ID:  ";
    cin >> id;
    cout << "Enter the student Name: " ;    
    cin>>name;
}
void Stu::put()
{
    cout <<id;
    cout <<"          "<<name<<endl;
}

int main()
{
    Stu s[60];
    int n;
    cout<<"enter the number student: ";
    cin>>n;

    if(n<1 || n>60)
    {
        cout<<"value 1->60 : ";
    }   
    
    
     for(int i=0; i<n; i++)  
{
     cout<<"\n enter the details for student "<<i+1<<endl;
     s[i].get();

} 
     cout<<"ID            name \n";
     cout<<"_______ ___________\n";

     for(int i=0;i<n;i++)
     {
        s[i].put();
     }
  
     return 0;
}    




//2 code is the accurate because of it return 1 when the n value is less than 1 or greater than 60
// if this condition i.e. 1>n>60 is true then the code returns 1 and the program is terminated so the lines after that condition will not be executed.



// #include <iostream>
// using namespace std;

// class Stu {
//     int id;
//     char name[20];
// public:
//     void get();
//     void put();
// };

// void Stu::get() {
//     cout << "Enter the student ID: ";
//     cin >> id;
//     cout << "Enter the student Name: ";
//     cin >> name;
// }

// void Stu::put() {
//     cout << id << "          " << name << endl;
// }

// int main() {
//     Stu s[60];
//     int n;

//     cout << "Enter the number of students (1-60): ";
//     cin >> n;

//     if (n < 1 || n > 60) {
//         cout << "Invalid input! Please enter a value between 1 and 60." << endl;
//         return 1; // Exit the program due to invalid input
//     }

//     // Input student details
//     for (int i = 0; i < n; i++) {
//         cout << "\nEnter details for student " << i + 1 << ":" << endl;
//         s[i].get();
//     }

//     // Output student details
//     cout << "\nID                 Name\n";
//     cout << "__________________________\n";
//     for (int i = 0; i < n; i++) {
//         s[i].put();
//     }

//     return 0;
// }
