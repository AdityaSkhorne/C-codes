#include <iostream>
using namespace std;


template <class T>
class vector {
    T* v; // Pointer to dynamically allocated array

         int size = 3;
public:
    // Default constructor initializes vector elements to zero
    vector() {
        v = new T[size]; // Allocate memory
        for (int i = 0; i < size; i++) {
            v[i] = 0;
        }
    }

    // Parameterized constructor to initialize vector with an array
    vector(T* a) {
        v = new T[size]; // Allocate memory before assignment
        for (int i = 0; i < size; i++) {
            v[i] = a[i];
        }
    }

    // Destructor to release dynamically allocated memory
    ~vector() {
        delete[] v;
    }

    // Overloaded multiplication operator to compute dot product
    T operator*(const vector &y) const { 
        T sum = 0;
        for (int i = 0; i < size; i++) {
            sum += this->v[i] * y.v[i]; // Multiply corresponding elements and sum up
        }
        return sum;
    }

    // Function to display vector elements
    void display() const { 
        for (int i = 0; i < size; i++) {
            cout << v[i] << "  ";
        }
        cout << endl;
    }
};

int main() {
    float x[3] = {1.1, 2.2, 3.3};
    float y[3] = {4.4, 5.5, 6.6};

    vector<float> v1(x);
    vector<float> v2(y);

    cout << "v1= ";
    v1.display();

    cout << "v2= ";
    v2.display();

    cout << "v1 * v2= " << v1 * v2 << endl;

    return 0;
}
