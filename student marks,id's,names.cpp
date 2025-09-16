
// #include<iostream>
// using namespace std;

// class Stu {
//     int id, sub[5];
//     char name[20];
// public:
//     void getstu();
//     void result();
//     int getId() { return id; }
//     int* getSub() { return sub; }
//     char* getName() { return name; }
// };

// void Stu::getstu() {
//     cout << "Enter Id : ";
//     cin >> id;
//     cout << "Enter Name : ";
//     cin.ignore(); // ignore the newline character left in the input buffer
//     cin.getline(name, 20); // use getline() to read the entire name
//     cout << "Enter the marks in 5 subjects: " << endl;
//     for (int i = 0; i < 5; i++) {
//         cin >> sub[i];
//     }
// }

// void Stu::result() {
//     int tot = 0;
//     float avg;
//     for (int i = 0; i < 5; i++) {
//         tot += sub[i];
//     }
//     avg = tot / 5.0;
//     cout << "Total marks are: " << tot << endl;
//     cout << "The average is: " << avg << endl;
//     cout << "Result = ";
//     if (avg < 40)
//         cout << "Fail" << endl;
//     else
//         cout << "Pass" << endl;
// }

// int main() {
//     int i,n;
//     cout<<"enter the value for n: ";
//     cin>>n;
//     Stu s[n];
//     for (i = 0; i < n; i++) {
//         cout << "Student " << i + 1 << ":" << endl;
//         s[i].getstu();
//         cout << "\n\n";       
//     }




    
//     cout << "Results for all students:" << endl;
//     for (i = 0; i < n; i++) {
//         cout << "Student " << s[i].getId() << ": " << s[i].getName() << endl;
//         s[i].result();
//         cout << endl;
//     }
//     return 0;
// }


#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
float d;
long s;
char ch = 'a';
double a,v;
a = 3;
s=12345678912345;
d=334.230;
v=14049.304930000;
printf("%c %lf",a,s,'a',d,v);
    return 0;
}
