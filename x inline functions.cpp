/*Inline Functions in C++

inline return_type function_name(parameters) {
    // Function body
}

*/

#include <iostream>
using namespace std;

inline int add(int a, int b) {
    return a + b;
}

int main() {
    int x = 5, y = 10;
    cout << "Sum: " << add(x, y) << endl;       // The code of `add` will be inserted here
    return 0;
}
