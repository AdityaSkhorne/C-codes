/*
The pair container in C++ STL is used to store two values of different or same types together. It is commonly used in maps, sets, and competitive programming.

🔹 1. Declaration & Initialization
Function	                                  | Task
==============================================|=============================================
pair<int, string> p;	                      | Declares a pair of int and string.
pair<int, string> p(10, "Hello");	          | Initializes the pair with values.
pair<int, string> p = make_pair(10, "Hello"); | Uses make_pair to initialize.
pair<int, string> p = {10, "Hello"};	      | Uses {} to initialize.

🔹 2. Accessing Elements
Function  |	Task
==========|==========================================
p.first;  |	Accesses the first element.
p.second; |	Accesses the second element.

🔹 3. Modifying Pair Values
p.first = 100;
p.second = "World";

🔹 4. Comparing Pairs
Pairs are compared lexicographically:

First elements are compared.
If first elements are equal, second elements are compared.

Operator  |	Task
==========|============================================
p1 == p2  |	Returns true if both pairs are equal.
p1 != p2  |	Returns true if pairs are different.
p1 < p2	  |  Returns true if p1.first < p2.first.
p1 > p2   |	Returns true if p1.first > p2.first.

Example:
pair<int, int> p1 = {1, 5};
pair<int, int> p2 = {2, 3};
cout << (p1 < p2);  // Output: true (1 < 2)

🔹 5. Pair in Containers (Vector, Map, Set)
Using pair in vector
vector<pair<int, string>> v;
v.push_back({1, "One"});
v.push_back({2, "Two"});

Using pair in map
map<int, string> m;
m.insert({1, "One"});
m[2] = "Two";

*/

#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    // 1. Declaring and initializing pairs
    pair<int, string> p1 = {10, "Alice"};
    pair<int, string> p2 = make_pair(20, "Bob");

    // 2. Accessing values
    cout << "First: " << p1.first << ", Second: " << p1.second << endl;

    // 3. Comparing pairs
    cout << (p1 < p2) << endl; // True (10 < 20)

    // 4. Pair inside a vector
    vector<pair<int, string>> vp = {{1, "A"}, {2, "B"}};
    for (auto &p : vp) cout << p.first << " " << p.second << endl;

    // 5. Pair inside a map
    map<int, string> mp;
    mp[1] = "One";
    mp.insert({2, "Two"});
    for (auto &p : mp) cout << p.first << " -> " << p.second << endl;

    return 0;
}



#include <iostream>
using namespace std;

int main() {
    // Pair of pair (Nested Pair)
    pair<pair<int, int>, int> p = {{1, 2}, 3};

    // Accessing elements
    cout << "First Pair: " << p.first.first << ", " << p.first.second << endl;
    cout << "Second Element: " << p.second << endl;

    return 0;
}



#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Vector of pairs
    vector<pair<int, string>> v;

    // Adding values
    v.push_back({1, "Alice"});
    v.push_back({2, "Bob"});
    v.push_back(make_pair(3, "Charlie"));

    // Displaying values
    for (auto &p : v) {
        cout << "ID: " << p.first << ", Name: " << p.second << endl;
    }

    return 0;
}



#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Vector of Pair of Pair
    vector<pair<int, pair<int, int>>> v;

    // Adding values
    v.push_back({1, {2, 3}});
    v.push_back({4, {5, 6}});

    // Displaying values
    for (auto &p : v) {
        cout << "First: " << p.first << ", Second Pair: (" 
             << p.second.first << ", " << p.second.second << ")" << endl;
    }

    return 0;
}



