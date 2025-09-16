/* syntax
template <typename T1, typename T2>
ReturnType FunctionName(T1 param1, T2 param2) {
    // Function body
}

*/
#include <iostream>
using namespace std;

template <typename T1, typename T2>
void display(T1 a, T2 b) {
    cout << "Value 1: " << a << ", Value 2: " << b << endl;
}

int main() {
    display(10, 3.14);       // int, double
    display('A', "Hello");   // char, string
    display(5.5, 20);        // double, int
    return 0;
}
