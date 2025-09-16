/*
Function templates can be overloaded like normal functions. This means we can define multiple versions of a function template that take different numbers or types of parameters.

syntax
template <typename T>
void functionName(T param) {
    // Function body
}

template <typename T1, typename T2>
void functionName(T1 param1, T2 param2) {
    // Function body
}
*/
#include <iostream>
using namespace std;

// Function template with one parameter
template <typename T>
void display(T value) {
    cout << "Single parameter: " << value << endl;
}

// Function template with two parameters (overloaded version)
template <typename T1, typename T2>
void display(T1 value1, T2 value2) {
    cout << "Two parameters: " << value1 << " and " << value2 << endl;
}

// overloaded generic display function
void display(int x)
{
    cout<<"explicit display function: "<<x<<"\n";
}

int main() {
    display(9999);
    display(1.0);         // Calls the first template
    display(3.14, "Pi"); // Calls the overloaded template
    display('A');
    return 0;
}
