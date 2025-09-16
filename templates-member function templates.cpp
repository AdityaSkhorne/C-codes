/*
A member function template is a function inside a class that is templated, meaning it can operate on different types independent of the class template.

syntax:
template <class T>  
return_type ClassName<T>::functionName(arglist)  
{  
    // Function body  
}
This syntax is used when defining a template function outside a template class.

🔹 Breakdown
1️⃣ template <class T> → Declares that T is a template parameter.
2️⃣ return_type → The return type of the function.
3️⃣ ClassName<T>::functionName(arglist) → This specifies that functionName belongs to ClassName<T>.
4️⃣ Function body → Contains the actual implementation of the function.
*/

#include <iostream>
using namespace std;

// Class Template
template<class T>
class vector {
    T* v;
    int size;
public:
    vector(int m);        // Constructor 1: Initialize with size m
    vector(T* a, int m);  // Constructor 2: Initialize with an array
    T operator*(vector& y); // Operator overloading for dot product
    void display();       // Function to display the vector
    ~vector();            // Destructor to free memory
};

// Member function templates
template<class T>
vector<T>::vector(int m) {
    size = m;
    v = new T[size];  // Dynamic array allocation
    for (int i = 0; i < size; i++)
        v[i] = 0;  // Initialize all elements to 0
}

template<class T>
vector<T>::vector(T* a, int m) {
    size = m;
    v = new T[size];  // Dynamic array allocation
    for (int i = 0; i < size; i++)
        v[i] = a[i];  // Copy elements from the given array
}

template <class T>
T vector<T>::operator*(vector& y) {
    T sum = 0;
    for (int i = 0; i < size; i++) {
        sum += v[i] * y.v[i];  // Compute dot product
    }
    return sum;
}

// Function to display vector elements
template <class T>
void vector<T>::display() {
    for (int i = 0; i < size; i++)
        cout << v[i] << " ";
    cout << endl;
}

// Destructor to free allocated memory
template <class T>
vector<T>::~vector() {
    delete[] v;
}

int main() {
    int arr1[] = {1, 2, 3};
    int arr2[] = {4, 5, 6};

    vector<int> v1(arr1, 3);
    vector<int> v2(arr2, 3);

    cout << "Vector 1: ";
    v1.display();
    cout << "Vector 2: ";
    v2.display();

    int result = v1 * v2; // Dot product
    cout << "Dot Product: " << result << endl;

    return 0;
}
