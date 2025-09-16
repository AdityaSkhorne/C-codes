/*
STL provides pre-built, optimized data structures and algorithms, saving time in competitive programming and real-world projects.

🔹 STL is Divided Into Three Parts:
Containers – Pre-built data structures (e.g., vector, map, set).
Algorithms – Pre-defined functions (e.g., sort(), binary_search()).
Iterators – Used to traverse containers,  act as pointers that move through elements in a container
*/

// Containers
/*
STL containers are pre-built data structures that store and manage collections of data efficiently.

🔹 Categories of STL Containers
1️⃣ Sequential Containers – Store elements in a linear order.
2️⃣ Associative Containers – Store elements in a sorted/unordered manner for fast access.
3️⃣ Container Adapters – Provide restricted interfaces for specific operations (e.g., stack,
*/

/*
1️⃣ Sequential Containers (Dynamic Data Storage)
stores data in linear fashion
Container |	Description	                       |  Example Usage
==========|====================================|===============================================================
vector	  |  Dynamic array, fast random access |  When elements need frequent access
deque	  |  Double-ended queue	               |  When insertion/deletion at both ends is needed
list	  |  Doubly linked list	               |  When frequent insertions/deletions in the middle are needed
array	  |  Static array (fixed size)	       |  When size is fixed at compile time
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30}; // Initialize vector
    v.push_back(40);  // Add an element
    v.pop_back();  // Remove last element

    for (int x : v) cout << x << " ";  // Output: 10 20 30
}




/*
2️⃣ Associative Containers (Fast Lookups)
faster access to elements, direct access to elements using keys, are not sequential
Container	  | Description	                              | Example Usage
========================================================================================================
set     	  | Stores unique elements in sorted order	  | When duplicates are not allowed
multiset	  | Stores duplicate elements in sorted order |	When duplicate values are needed
map	          | Stores key-value pairs in sorted order	  | When fast lookups are required
multimap	  | Stores duplicate key-value pairs	      | When multiple values per key are needed
unordered_set |	Stores unique elements in random order	  | Faster set (O(1) average lookup)
unordered_map |	Stores key-value pairs in random order	  | Faster map (O(1) average lookup)

all these containers store data in a structure called 'Tree'
*/
#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> mp;
    mp[1] = "Alice";  // Insert key-value pairs
    mp[2] = "Bob";

    for (auto it : mp)
        cout << it.first << " -> " << it.second << endl;
}





/*
3️⃣ Derived Containers/ Container Adapters (Restricted Interfaces)

Container	   | Description             	 | Example Usage
===============|=============================|=======================================================
stack    	   | LIFO (Last In First Out)	 | Backtracking problems
queue	       | FIFO (First In First Out)	 | BFS (Breadth-First Search)
priority_queue | Max/Min Heap implementation | Dijkstra's Algorithm
deque	       | Double-ended queue	         | When insertion/removal is needed at both ends

*/
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;
    s.push(10);
    s.push(20);
    cout << s.top(); // Output: 20
    s.pop();
}
