#include <iostream>
using namespace std;

int main() {
    int arr[] = {9, 8, 7, 4, 5, 6};  // Declare and initialize an array of integers


    // for(int i : arr) {               // Range-based for loop to iterate over the array
    //     cout << i << endl;           // Print each element of the array
    // }

    //  for(int &i : arr) {               // Range-based for loop to iterate over the array
    //     cout << i << endl;           // Print each element of the array
    // }


    // for(auto i : arr) {               // Range-based for loop to iterate over the array
    //     cout << i << endl;           // Print each element of the array
    // }


    for(auto &i : arr) {               // Range-based for loop to iterate over the array
        cout << i << endl;           // Print each element of the array
    }

    return 0;                        // Return 0 to indicate successful completion
}
