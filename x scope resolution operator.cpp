/*
Accessing Global Variables
Defining Class Member Functions Outside the Class
Accessing Static Members of a Class
Accessing Namespaces
Accessing Class Members Hidden by Local Variables
*/
#include <iostream>
using namespace std;

int x = 10; // Global variable

int main() {
    int x = 20; // Local variable
    cout << "Local x: " << x << endl;        // Outputs 20
    cout << "Global x: " << ::x << endl;     // Outputs 10
    return 0;
}
