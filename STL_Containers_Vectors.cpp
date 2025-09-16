// stores elements in contiguous memory locations and enables direct access to any element using the subscript operator [].
// vector container supports random aceess iterators, and a large number of iterator operations.

/*
vector<int> v1;               // Empty vector of int (size 0)
vector<int> v2(5);            // Vector of size 5 (default initialized to 0)
vector<int> v3(5, 100);       // Vector of size 5, initialized to 100
vector<int> v4 = {1, 2, 3};   // Vector initialized with list
vector<int> v5{1, 2, 3};      // Same as above (Uniform Initialization)
vector<int> v6(v4);           // Copy constructor (v6 is a copy of v4)
vector<int> v7(move(v4));     // Move constructor (v4 becomes empty)


Here are some important member functions of the std::vector class, categorized by their functionality:

1. Constructors & Destructor
- vector() – Default constructor.
- vector(size_type count, const T& value) – Constructs a vector with count copies of value.
- vector(std::initializer_list<T> init) – Constructs a vector with values from an initializer list.
- ~vector() – Destroys the vector.

2. Assignment Operators & Modifiers
- operator= – Assigns values to the container.
- assign(count, value) – Assigns new values to the vector.
- assign_range(first, last) – Assigns values from a given range (C++23).
- swap(vec) – Swaps contents with another vector.
- clear() – Clears all elements.
- insert(pos, value) – Inserts value at pos.
- erase(pos) – Removes the element at pos.

3. Element Access
- at(index) – Accesses element with bounds checking.
- operator[](index) – Direct access to element.
- front() – Accesses the first element.
- back() – Accesses the last element.
- data() – Returns a pointer to the underlying array.

4. Iterators
- begin(), cbegin() – Returns iterator to the first element.
- end(), cend() – Returns iterator to the end.
- rbegin(), crbegin() – Returns reverse iterator.
- rend(), crend() – Returns reverse end iterator.

5. Capacity
- size() – Returns the number of elements.
- empty() – Checks if vector is empty.
- capacity() – Returns allocated memory size.
- reserve(n) – Reserves storage for n elements.
- shrink_to_fit() – Frees unused memory.

6. Modifiers
- push_back(value) – Adds element to the end.
- emplace_back(args...) – Constructs and adds element at the end.
- pop_back() – Removes last element.
- resize(n, value) – Resizes the vector.

*/
#include<iostream>
#include<vector>
using namespace std;

void display(vector <int> &v)
{
    for(int i=0; i<v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    vector <int> v;
    cout<<"initial size= "<<v.size()<<endl;

    int x;
    cout<<"enter five integer values: ";
    for(int i=0; i<5; i++)
    {
        cin>>x;
        v.push_back(x);
    }
    cout<<"size after adding 5 values: ";
    cout<<v.size()<<endl;

    // display
    cout<<"current contents: \n";
    display(v);

    //add 1 more value
    v.push_back(6.6);

    //display size and contents
    cout<<"\n size= "<<v.size()<<endl;
    cout<<"contents now: \n";
    display(v);

    //inserting elements
    vector <int> :: iterator itr = v.begin();             // iterator
    itr = itr + 3;                                       //itr points to 4th element 
    v.insert(itr, 1, 9);

    //display the contents
    cout<<"contents after inserting: \n";
    display(v);

    //removing 4th and 5th elements
    v.erase(v.begin()+3, v.begin()+5);

    //display the contents
    cout<<"\n contents after deletion: \n";
    display(v);
    cout<<"END \n";

  return 0;  
}





#include <iostream>
#include <vector>  // Include vector library
using namespace std;

int main() {
    // 1. Create a vector of integers
    vector<int> vec;

    // 2. Check if the vector is empty
    if (vec.empty()) {
        cout << "Vector is empty initially.\n";
    }

    // 3. Adding elements using push_back()
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);
    
    cout << "After push_back: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 4. Insert elements at a specific position
    vec.insert(vec.begin() + 2, 25); // Inserts 25 at index 2

    cout << "After insert: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 5. Accessing elements
    cout << "First element: " << vec.front() << endl;
    cout << "Last element: " << vec.back() << endl;
    cout << "Element at index 2: " << vec.at(2) << endl;

    // 6. Removing elements
    vec.pop_back();  // Removes the last element
    cout << "After pop_back: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    vec.erase(vec.begin() + 1); // Removes the second element
    cout << "After erase: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 7. Size and capacity
    cout << "Size: " << vec.size() << endl;
    cout << "Capacity: " << vec.capacity() << endl;

    // 8. Resizing the vector
    vec.resize(6, 100);  // Resizes to 6 elements, fills new ones with 100
    cout << "After resize: ";
    for (int val : vec) cout << val << " ";
    cout << endl;

    // 9. Clearing the vector
    vec.clear();
    cout << "After clear, size: " << vec.size() << endl;

    // 10. Swapping two vectors
    vector<int> vec1 = {1, 2, 3};
    vector<int> vec2 = {9, 8, 7, 6};
    
    cout << "Before swap:\nvec1: ";
    for (int val : vec1) cout << val << " ";
    cout << "\nvec2: ";
    for (int val : vec2) cout << val << " ";
    cout << endl;

    vec1.swap(vec2); // Swaps the contents of vec1 and vec2

    cout << "After swap:\nvec1: ";
    for (int val : vec1) cout << val << " ";
    cout << "\nvec2: ";
    for (int val : vec2) cout << val << " ";
    cout << endl;

    return 0;
}
