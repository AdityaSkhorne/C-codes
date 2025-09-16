/*
The set in C++ is an associative container that stores unique elements in sorted order using a Red-Black Tree. It automatically maintains sorted order and prevents duplicate values.

📌 Key Features of set
✅ Unique elements (No duplicates allowed).
✅ Sorted order (Ascending by default).
✅ Fast lookup, insertion, and deletion in O(log N) (because it uses a Red-Black Tree).
✅ Implemented using balanced binary search trees (RB-Tree).
✅ Elements are sorted in ascending order
✅ Duplicate values are ignored

  syntax:
#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s; // Declare an empty set

    s.insert(10);
    s.insert(20);
    s.insert(15);
    s.insert(10); // Duplicate, won't be inserted

    for (int x : s) {
        cout << x << " "; // Output: 10 15 20
    }
    return 0;
}

Function	   | Meaning | Returns Iterator To | Example ({10, 20, 30, 40})
===============|=========|=====================|========================================
lower_bound(x) | ≥ x	 | First element ≥ x   | lower_bound(25) → 30
upper_bound(x) | > x	 | First element > x   | upper_bound(30) → 40

*/

#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s;

    // Insert elements
    s.insert(10);
    s.insert(5);
    s.insert(20);
    s.insert(15);
    s.insert(10); // Duplicate ignored

    // Display elements
    cout << "Set elements: ";
    for (int x : s) {
        cout << x << " ";
    }

    // Find an element
    if (s.find(15) != s.end()) {
        cout << "\n15 is present in the set.";
    }

    // Remove an element
    s.erase(5);

    // Display size
    cout << "\nSize of set: " << s.size();

    return 0;
}



/*
1] lower_bound()
Returns an iterator to the first element that is greater than or equal to (≥) the given value.
If no such element exists, it returns end().
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};

    auto it = lower_bound(v.begin(), v.end(), 25);
    if (it != v.end())
        cout << "Lower Bound of 25: " << *it << endl; // Output: 30
    else
        cout << "No element ≥ 25 found" << endl;

    return 0;
}




/*
2] upper_bound()
Returns an iterator to the first element that is strictly greater (>) than the given value.
If no such element exists, it returns end().
*/
int main() {
    vector<int> v = {10, 20, 30, 40, 50};

    auto it = upper_bound(v.begin(), v.end(), 30);
    if (it != v.end())
        cout << "Upper Bound of 30: " << *it << endl; // Output: 40
    else
        cout << "No element > 30 found" << endl;

    return 0;
}
