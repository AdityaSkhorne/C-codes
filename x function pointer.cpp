#include <iostream>
using namespace std;

int addition (int a, int b)
{
    return (a + b);
}

int subtraction (int a, int b)
{
    return (a - b);
}

int operation (int x, int y, int (*functocall)(int, int))
{
    int g;
    g = (*functocall)(x, y);
    return (g);                  // or  return (*functocall) (x, y);
}

int main ()
{
    int m, n;
    int (*minus)(int, int) = subtraction; // Pointer to the subtraction function

    m = operation(7, 5, addition);  // Call operation with addition function
    n = operation(20, m, minus);    // Call operation with subtraction function
    cout << n;
    return 0;
}
/*
The first call to operation(7, 5, addition) calculates 7 + 5, resulting in 12, which is stored in m.
The second call to operation(20, m, minus) calculates 20 - 12, resulting in 8, which is stored in n.
*/








#include <iostream>  
using namespace std;  
int add(int a , int b)  
{  
    return a+b;  
}  
int main()  
{  
 int (*funcptr)(int,int);  // function pointer declaration  
 funcptr=add; // funcptr is pointing to the add function  
 int sum=funcptr(5,5);  
 std::cout << "value of sum is :" <<sum<< std::endl;  
  return 0;  
}  





#include <iostream>
using namespace std;

int ascending(int a, int b) { return a > b; }
int descending(int a, int b) { return a < b; }

void sort(int arr[], int n, int (*compare)(int, int)) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (compare(arr[j], arr[j + 1])) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int arr[] = {5, 3, 8, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, n, ascending); // Sort in ascending order
    for (int i : arr) cout << i << " ";
    cout << endl;

    sort(arr, n, descending); // Sort in descending order
    for (int i : arr) cout << i << " ";
    return 0;
}




#include <iostream>
using namespace std;
void stateA() { cout << "State A\n"; }
void stateB() { cout << "State B\n"; }

void (*currentState)() = stateA; // Initial state

int main() {
    currentState(); // State A
    currentState = stateB; // Transition to State B
    currentState(); // State B
    return 0;
}



#include <iostream>
using namespace std;
void option1() { cout << "Option 1\n";  cout<<"aditya is greatest /n"; }
void option2() { cout << "Option 2\n"; }

int main() {
    void (*menu[])(void) = {option1, option2};                        // menu[0] → option1
                                                                     // menu[1] → option2
 
    int choice = 0;
    cout << "Enter 0 or 1: ";
    cin >> choice;

    if (choice >= 0 && choice < 2) {
        menu[choice](); // Call the selected function
    } else {
        cout << "Invalid choice\n";
    }
    return 0;
}





#include<iostream>
using namespace std;

void printname(char * name)
{
    cout<<"the name is: "<<name;
}

int main()
{
    char s[10];
    void (*ptr)(char*);
    ptr=printname;
    cout<<"enter the name of the person is: ";
    cin>>s;
    ptr(s);
}



#include <iostream>
using namespace std;

// A simple function that adds two numbers
int add(int a, int b) {
    return a + b;
}

int main() {
    // Declare a function pointer
    int (*func_ptr)(int, int);

    // Point the pointer to the add function
    func_ptr = add;

    // Call the function via the pointer
    int result = func_ptr(10, 20); // Same as add(10, 20)

    cout << "Result: " << result << endl; // Output: Result: 30

    return 0;
}





#include <iostream>
using namespace std;

void func1() {
    cout << "func1 is called";
}

void func2(void (*funcptr)()) {
    // funcptr now holds the address of func1
    funcptr();  // Call the function pointed to by funcptr
}

int main() {
    // func1 is passed to func2, which means funcptr in func2
    // now holds the address of func1
    func2(func1);                            // calling
    return 0;
}





#include <iostream>
using namespace std;

int main() {
    int *p = new int;   // Allocate memory for an integer
    float *q = new float;   // Allocate memory for a float

    *p = 45;   // Assign the value 45 to the allocated integer
    *q = 9.8;   // Assign the value 9.8 to the allocated float

    // int *p = new int(88);   // Allocate memory for an integer
    // float *q = new float(46);   // Allocate memory for a float

    cout << "Value pointed to by p: " << *p << endl; // Output the value pointed to by p
    cout << "Value pointed to by q: " << *q << endl; // Output the value pointed to by q

    delete p;   // Free the allocated memory for the integer
    delete q;   // Free the allocated memory for the float

    return 0;
}




#include<iostream>
using namespace std;

int main()
{
//     int *p;
//     p=new int;
//     *p=10;
//     cout<<*p;

int *p=new int(9);
cout<<"address of 9: "<<p;
cout<<endl<<*p;
cout<<"\naddress of p: "<<&p;

}




#include<iostream>
using namespace std;

int main()
{
    int *a1=new int[8];                  // int *a1;
                                        //  a1 = new int[8];

    cout<<"enter the elements of an array: "<<endl;
    for(int i=0;i<8;i++)
    {
        cout<<"enter the element for a1["<<i<<"]: ";
        cin>>a1[i];
    }
    for(int i=0;i<8;++i)
    {
    cout<<"the array element at a1["<<i<<"] is: "<<a1[i]<<endl;
        
    }
                                //  *(a1 + 2) = 30; // Assign 30 to the third element

    delete []a1;

    a1 = nullptr;                                           // Prevents accidental usage

                                                             // Don't access a1 after this point
     for(int i=0;i<8;++i)
    {
    cout<<"the array element at a1["<<i<<"] is: "<<a1[i]<<endl;
        
    }
}




#include <iostream>
#include <string>
using namespace std;

string& getLongestString(string& s1, string& s2) {
    return (s1.length() > s2.length()) ? s1 : s2; // Return a reference to the longer string
}

int main() {
    string str1 = "Hello";
    string str2 = "World!";

    string& longest = getLongestString(str1, str2);

    cout << "Longest string: " << longest << endl;

    // Modify the longest string
    longest += "!!!";

    cout << "After modification: " << str1 << ", " << str2 << endl;
    return 0;
}
