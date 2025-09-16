/*
Non-type template arguments are template parameters that take constant values instead of types. These arguments must be compile-time 
constants (like integers, pointers, or references). They allow more flexibility in defining templates with fixed sizes or configurations.

syntax:
template <typename T, int N>
class Array {
    T arr[N];  // Array with a size defined at compile-time
public:
    void display() {
        for (int i = 0; i < N; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};                                         // Here, N is a non-type template argument that specifies the array size at compile-time.

*/

#include <iostream>
using namespace std;

// Template with non-type argument
template <typename T, int N>
class Array {
    T arr[N];  // Fixed-size array
public:
    void setValues() {
        for (int i = 0; i < N; i++)
            arr[i] = i * 2;  // Assigning values
    }
    void display() {
        for (int i = 0; i < N; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Array<int, 5> a1;  // Array of size 5
    a1.setValues();
    a1.display();  // Output: 0 2 4 6 8

    Array<float, 3> a2;  // Array of size 3
    a2.setValues();
    a2.display();  // Output: 0 2 4

    return 0;
}
