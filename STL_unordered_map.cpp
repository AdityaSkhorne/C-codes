/*
The unordered_map is an associative container in C++ STL that stores key-value pairs without any specific order. It provides faster access compared to map by using hashing.

📝 Key Features of unordered_map
✅ Faster Lookups (O(1) on average) using hash tables.
✅ No Sorting (Unlike map, it does not maintain sorted keys).
✅ Allows unique keys (Like map, but does not maintain order).
✅ Lookup, Insert, Delete in O(1) average case, worst case O(N).

 syntax:
#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    unordered_map<int, string> umap; // Declare an unordered_map

    umap[1] = "Alice";
    umap[3] = "Bob";
    umap[2] = "Charlie";

    // Print elements (order is unpredictable)
    for (auto& p : umap) {
        cout << p.first << " -> " << p.second << endl;
    }
    return 0;
}

🚀 When to Use unordered_map?
✔ Fast lookups (O(1) on average).
✔ No need for sorted keys.
✔ Efficient for large datasets where order does not matter.

❌ Use map if you need sorted keys (O(log N) operations).
*/

#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    unordered_map<string, int> umap;

    // Insert elements
    umap["Alice"] = 25;
    umap["Bob"] = 30;
    umap["Charlie"] = 28;
    umap.insert({"David", 35});

    // Display elements
    cout << "Contents of unordered_map:\n";
    for (auto& p : umap) {
        cout << p.first << " -> " << p.second << endl;
    }

    // Find an element
    if (umap.find("Alice") != umap.end()) {
        cout << "\nAlice exists with age: " << umap["Alice"] << endl;
    }

    // Erase an element
    umap.erase("Charlie");

    // Check size
    cout << "\nSize of unordered_map: " << umap.size() << endl;

    return 0;
}
