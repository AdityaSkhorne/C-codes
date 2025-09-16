/*
The bool data type in C++ is used to store Boolean values:

true (1)
false (0)
*/
#include <iostream>
using namespace std;

int main() {
    bool x = true;   // Boolean true (1)
    bool flag2 = false;  // Boolean false (0)

    cout << "x: " << x << endl;  // Output: 1
    cout << "flag2: " << flag2 << endl;  // Output: 0

    return 0;
}




2️⃣ Boolean Values and Conditions
int a = 10, b = 5;
bool result = (a > b);  // true (1)
cout << result;         // Output: 1

🔹 Booleans in conditions
if (result) {
    cout << "a is greater than b";
}



3️⃣ Implicit Conversion of Boolean
C++ automatically converts non-zero values to true and 0 to false.

bool b1 = 10;  // true (any non-zero value is true)
bool b2 = 0;   // false
cout << b1 << " " << b2; // Output: 1 0



4️⃣ Boolean Logical Operators
bool a = true, b = false;
cout << (a && b); // 0 (false)
cout << (a || b); // 1 (true)
cout << !a;       // 0 (false)



5️⃣ Boolean in Loops
int i = 1;
while (true) {  // Infinite loop
    cout << i << " ";
    if (i == 5) break;
    i++;
}
