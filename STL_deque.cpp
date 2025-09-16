/*
The deque (double-ended queue) is a dynamic sequence container that supports fast insertions and deletions at both ends, unlike vector, which only supports fast insertions at the end.

🔹 1. Creation & Initialization
Function	                 | Task
=============================|==================================================================
deque<int> d;	             | Creates an empty deque.
deque<int> d = {10, 20, 30}; | Initializes the deque with values.
deque<int> d(5, 100);	     | Creates a deque of size 5, all elements initialized to 100.
deque<int> d2(d1);	         | Copies d1 into d2.

🔹 2. Insertion Functions
Function	                |Task
============================|=============================================================
d.push_back(x);	            |Inserts x at the end.
d.push_front(x);	        |Inserts x at the front.
d.insert(pos, x);	        |Inserts x at the specified iterator pos.
d.insert(pos, n, x);        |Inserts n copies of x at pos.
d.insert(pos, first, last);	|Inserts elements from another range [first, last].

🔹 3. Deletion Functions
Function	         | Task
=====================|=======================================================
d.pop_back();     	 | Removes the last element.
d.pop_front();	     | Removes the first element.
d.erase(pos);	     | Removes the element at pos.
d.erase(start, end); | Removes elements from start to end-1.
d.clear();	         | Removes all elements from the deque.

🔹 4. Access Functions
Function   | Task
===========|=========================================================
d.front(); | Returns the first element.
d.back();  | Returns the last element.
d[i];	   | Accesses the ith element.
d.at(i);   | Returns the element at index i with bounds checking.

🔹 5. Size & Capacity Functions
Function	    |Task
================|====================================================================
d.size();	    |Returns the number of elements.
d.empty();	    |Returns true if the deque is empty.
d.max_size();	|Returns the maximum number of elements that the deque can hold.
d.resize(n);	|Resizes the deque to contain n elements.
d.resize(n, x);	|Resizes the deque to n elements, filling new spaces with x.

🔹 6. Iterators Functions
Function	|Task
============|============================================================================
d.begin();	|Returns an iterator to the first element.
d.end();	|Returns an iterator to the position after the last element.
d.rbegin();	|Returns a reverse iterator to the last element.
d.rend();	|Returns a reverse iterator to the position before the first element.

🔹 7. Swapping & Assigning
Function	    |Task
================|=========================================================
d.assign(n, x);	|Assigns n copies of x to the deque.
d.assign(first, |last);	Assigns values from range [first, last].
d.swap(d2);  	|Swaps the contents of d with d2.

*/

#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> d = {10, 20, 30, 40};

    // Insertion
    d.push_front(5);
    d.push_back(50);
    auto it = d.begin();
    advance(it, 2);
    d.insert(it, 25);

    // Deletion
    d.pop_front();
    d.pop_back();
    d.erase(next(d.begin(), 2));

    // Access and size
    cout << "First element: " << d.front() << endl;
    cout << "Last element: " << d.back() << endl;
    cout << "Size: " << d.size() << endl;

    // Iteration
    cout << "Deque elements: ";
    for (int val : d) cout << val << " ";
    cout << endl;

    return 0;
}
