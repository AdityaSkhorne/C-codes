/*
A map in C++ STL is a sorted associative container that stores key-value pairs.
Each key is unique, and values are accessed using their keys in O(log N) time.

🔹 Internally implemented using a Red-Black Tree (Self-Balancing BST).
🔹 Keys are always sorted in ascending order by default.

Function	           |     Description
=======================|====================================================
m.insert({key, value}) | Insert a key-value pair
m.erase(key)	       | Remove an element by key
m.find(key)	           | Returns iterator to the key, else m.end()
m.count(key)    	   | Returns 1 if key exists, otherwise 0
m.size()	           | Returns number of elements
m.clear()	           | Removes all elements
m.empty()	           | Returns true if map is empty
m.begin(), m.end()	   | Returns iterator to first & last element
m.lower_bound(key)	   | Returns iterator to first element ≥ key
m.upper_bound(key)	   | Returns iterator to first element > key


Syntax:
#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;

    // Insert key-value pairs
    m[1] = "Apple";
    m[3] = "Banana";
    m[2] = "Cherry";

    // Print the map (sorted by keys)
    for (auto it : m)
        cout << it.first << " -> " << it.second << endl;

    return 0;
}

*/
#include<iostream>
#include<map>
#include<string>
using namespace std;

typedef map<string, int> phoneMap;

int main()
{
    string name;
    int number;
    phoneMap phone;
    cout<<"enter three sets of name and number \n";

    for(int i=0; i<3; i++)
    {
        cin>>name;                // get key
        cin>>number;              // get value
        phone[name] = number;     // insert key-value pair or put them in map
    }

    phone["Jacob"] = 4444;          // insert Jacob
    phone.insert(pair<string, int> ("Bose", 5555));
    int n=phone.size();
    cout<<"\nSize of map: "<<n<<"\n\n";
    cout<<"list of telephone numbers \n";
    phoneMap :: iterator p;
    for(p=phone.begin(); p!=phone.end(); p++)
    {
        cout<<(*p).first<<" "<<(*p).second<<"\n";
    }
    cout<<"\n";
    cout<<"enter name: ";                       // get name
    cin>>name;
    number = phone[name];                      // find number
    cout<<"Number: "<<number<<"\n";

 return 0;   
}



// Example: Insert and Erase
#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, int> mp;
    mp["Alice"] = 23;
    mp["Bob"] = 27;
    mp.insert({"Charlie", 30});

    // Print
    for (auto it : mp)
        cout << it.first << " -> " << it.second << endl;

    // Erase "Bob"
    mp.erase("Bob");

    cout << "\nAfter Erasing Bob:\n";
    for (auto it : mp)
        cout << it.first << " -> " << it.second << endl;

    return 0;
}




// Searching in a Map
#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m = {{1, "One"}, {2, "Two"}, {3, "Three"}};

    // Find key 2
    auto it = m.find(2);
    if (it != m.end())
        cout << "Found: " << it->first << " -> " << it->second << endl;
    else
        cout << "Not Found\n";

    return 0;
}



//multimap (Map with Duplicate Keys)
#include <iostream>
#include <map>
using namespace std;

int main() {
    multimap<int, string> mm;
    mm.insert({1, "Apple"});
    mm.insert({1, "Avocado"});
    mm.insert({2, "Banana"});

    for (auto it : mm)
        cout << it.first << " -> " << it.second << endl;

    return 0;
}



//unordered_map (Faster Map using Hash Table)
#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    unordered_map<int, string> ump;
    ump[2] = "Banana";
    ump[1] = "Apple";
    ump[3] = "Cherry";

    for (auto it : ump)
        cout << it.first << " -> " << it.second << endl;

    return 0;
}
