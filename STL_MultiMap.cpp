/*
A multimap in C++ is similar to a map, but it allows duplicate keys. It is an ordered associative container where multiple elements can have the same key.

📝 Key Features of multimap
✅ Stores elements in sorted order based on keys (like map).
✅ Allows multiple values for the same key (unlike map).
✅ Implemented as a self-balancing binary search tree (Red-Black Tree).
✅ Searching, inserting, and deleting operations take O(log N) time.
✅ No direct element access using [] operator (unlike map).

  syntax:::
#include <iostream>
#include <map>
using namespace std;

int main() {
    multimap<int, string> m; // multimap with int keys and string values

    m.insert({1, "Alice"});
    m.insert({2, "Bob"});
    m.insert({1, "Charlie"}); // Duplicate key allowed

    for (auto& p : m) {
        cout << p.first << " -> " << p.second << endl;
    }
    return 0;
}


🔥 When to Use multimap?
✔ When you need sorted key-value pairs
✔ When multiple values are allowed for the same key
✔ When map is not sufficient due to its unique key constraint

❌ If fast lookups are required, use unordered_multimap instead (uses hashing).        
*/
#include <iostream>
#include <map>
using namespace std;

int main() {
    multimap<int, string> m;

    // Insert elements
    m.insert({1, "Alice"});
    m.insert({2, "Bob"});
    m.insert({1, "Charlie"});
    m.insert({3, "David"});

    // Display elements
    cout << "Contents of multimap:\n";
    for (auto& p : m) {
        cout << p.first << " -> " << p.second << endl;
    }

    // Count occurrences
    cout << "\nCount of key 1: " << m.count(1) << endl;

    // Find all values for a key
    cout << "\nValues for key 1:\n";
    auto range = m.equal_range(1);
    for (auto it = range.first; it != range.second; it++) {
        cout << it->first << " -> " << it->second << endl;
    }

    // Delete a specific occurrence
    auto it = m.find(1);
    if (it != m.end()) {
        m.erase(it); // Remove only first "1"
    }

    // Display after deletion
    cout << "\nAfter deleting first occurrence of key 1:\n";
    for (auto& p : m) {
        cout << p.first << " -> " << p.second << endl;
    }

    return 0;
}
