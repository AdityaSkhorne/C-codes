/*
Iterators are objects that allow traversal of elements in containers like vector, list, map, etc.
  They behave like pointers, providing access to elements sequentially.

Iterator Type	       | Supported Operations	                    | Example Containers
=======================|============================================|==================================
Input Iterator	       | Read-only, forward traversal	            | istream_iterator, forward_list
Output Iterator	       | Write-only, forward traversal	            | ostream_iterator
Forward Iterator	   | Read & write, forward traversal	        | forward_list, unordered_set
Bidirectional Iterator | Read & write, forward & backward traversal | list, set, map
Random Access Iterator | Read & write, can jump to any position	    | vector, deque, array
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec = {10, 20, 30, 40, 50};

    // Using begin() and end()
    cout << "Vector elements using begin() and end(): ";
    for (auto it = vec.begin(); it != vec.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using rbegin() and rend() for reverse iteration
    cout << "Vector elements using rbegin() and rend(): ";
    for (auto it = vec.rbegin(); it != vec.rend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using constant iterators
    cout << "Using const_iterator: ";
    for (vector<int>::const_iterator it = vec.cbegin(); it != vec.cend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using reverse constant iterators
    cout << "Using const_reverse_iterator: ";
    for (vector<int>::const_reverse_iterator it = vec.crbegin(); it != vec.crend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}





1] Input Iterator (→)
Can only read elements once (single pass).
Supports ++it (increment but no --it).
Used in reading streams, algorithms like copy().
Example: istream_iterator<int>
#include <iostream>
#include <iterator>
using namespace std;

int main() {
    cout << "Enter two numbers: ";
    istream_iterator<int> in(cin);
    int a = *in, b = *(++in);
    cout << "Sum: " << a + b << endl;
}


2] Output Iterator (→)
Can only write (no reading).
Moves forward (++it), no --it.
Used in writing streams, like ostream_iterator<int>.
Example: ostream_iterator<int>
#include <iostream>
#include <iterator>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30};
    ostream_iterator<int> out(cout, " ");
    copy(v.begin(), v.end(), out);
}


3] Forward Iterator (→ →)
Can read & write.
Moves only forward (++it), no --it.
Multiple passes allowed.
Example: forward_list<int>::iterator
#include <iostream>
#include <forward_list>
using namespace std;

int main() {
    forward_list<int> fl = {10, 20, 30};
    for (auto it = fl.begin(); it != fl.end(); ++it) {
        cout << *it << " ";
    }
}


4] Bidirectional Iterator (→ ←)
Can read & write.
Moves both forward and backward (++it, --it).
Supports doubly linked lists, trees.
Example: list<int>::iterator, map<int, int>::iterator
#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l = {10, 20, 30};
    auto it = l.end();
    while (it != l.begin()) {
        --it;  // Move backward
        cout << *it << " ";
    }
}


5] Random Access Iterator (→ ← + - [])
Supports indexing (it[n]), arithmetic (it + 5).
Fastest traversal.
Used in arrays, vectors, deques.
Example: vector<int>::iterator, array<int, 5>::iterator
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    
    auto it = v.begin();
    cout << *(it + 2) << endl;  // Random access

    it += 3;
    cout << *it << endl;  // Move forward
}


/*
3️⃣ Declaring Iterators
vector<int>::iterator it1;        // Iterator for vector
list<int>::iterator it2;          // Iterator for list
map<int, int>::iterator it3;      // Iterator for map

auto it = v.begin();  // Automatically deduces the correct iterator type

Function           | Description
===================|============================================
begin()            | Returns iterator to the first element.
end()	           | Returns iterator past the last element.
rbegin()	       | Reverse iterator to the last element.
rend()	           | Reverse iterator past the first element.
cbegin(), cend()   | Constant iterators (can't modify elements).
crbegin(), crend() | Constant reverse iterators.
*/
