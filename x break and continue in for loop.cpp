/* 1. for Loop with break
The break statement stops the loop immediately, regardless of the condition in the for loop.
 */
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            cout << "Breaking the loop when i = " << i << endl;
            break;  // Exit the loop when i equals 5
        }
        cout << "i = " << i << endl;
    }
    cout << "Loop exited." << endl;
    return 0;
}

//Explanation: The break statement is executed when i == 5, terminating the loop immediately.

/* 2. for Loop with continue
The continue statement skips the rest of the code in the current iteration and proceeds with the next iteration.
*/

#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;  // Skip even numbers
        }
        cout << "i = " << i << endl;  // Only odd numbers are printed
    }
    return 0;
}

//Explanation: When i % 2 == 0 (i.e., i is even), the continue statement skips the cout statement and moves to the next iteration.




#include <iostream>
using namespace std;

int main() {
    int i = 0; // Initialize the variable `i` with 0.
    do {
        cout << "i = " << i << endl; // Print the current value of `i`.
        i++; // Increment `i` by 1.
        if (i == 3) { // Check if `i` equals 3.
            break;  // Exit the loop when `i` equals 3.
        }
    } while (i < 5); // Continue the loop as long as `i` is less than 5.
    return 0;
}
