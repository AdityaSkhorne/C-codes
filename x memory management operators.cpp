/*
1. new Operator
The new operator is used to allocate memory dynamically for a single object on the heap. It returns a pointer to the allocated memory.

pointer = new type;

type: The type of the object to allocate memory for (e.g., int, double, char).
pointer: A pointer that will point to the allocated memory.
*/
#include <iostream>
using namespace std;

int main() {
    int* ptr = new int;  // Allocating memory for a single integer
    *ptr = 10;           // Assigning value to the dynamically allocated memory
    cout << *ptr << endl; // Output: 10
    delete ptr;          // Free the allocated memory
    return 0;
}


/*
2. new[] Operator
The new[] operator is used to allocate memory dynamically for an array of objects on the heap.
 It also returns a pointer to the first element of the array.

pointer = new type[size];

type: The type of elements in the array.
size: The number of elements to be allocated.
*/
#include <iostream>
using namespace std;

int main() {
    int* arr = new int[5]; // Allocating memory for an array of 5 integers
    for (int i = 0; i < 5; i++) {
        arr[i] = i * 2; // Assigning values to the array
    }
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " "; // Output: 0 2 4 6 8
    }
    cout << endl;
    delete[] arr; // Free the allocated memory
    return 0;
}



/*
3. delete Operator
The delete operator is used to deallocate memory that was previously allocated by the new operator.
 It frees memory occupied by a single object.

delete pointer;

pointer: A pointer to the memory that was allocated by new.
it deallocates the memory that was allocated for the single integer using new
*/
#include <iostream>
using namespace std;

int main() {
    int* ptr = new int;  // Allocating memory for a single integer
    *ptr = 25;           // Assigning a value
    cout << *ptr << endl; // Output: 25
    delete ptr;          // Freeing the allocated memory
    return 0;
}



/*
4. delete[] Operator
The delete[] operator is used to deallocate memory that was previously allocated by the new[] operator.  
   It frees memory occupied by an array of objects.

delete[] pointer;

pointer: A pointer to the array that was allocated by new[].
*/
#include <iostream>
using namespace std;

int main() {
    int* arr = new int[3];  // Allocating memory for an array of 3 integers
    for (int i = 0; i < 3; i++) {
        arr[i] = i * 2; // Assigning values
    }
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " "; // Output: 0 2 4
    }
    cout << endl;
    delete[] arr; // Freeing the memory allocated for the array
    return 0;
}
