/* The list in C++ STL is a doubly linked list, which allows fast insertion and deletion at both ends and at any position.
random access is not posssible

list<int> l1;                  // Empty list
list<int> l2 = {10, 20, 30};   // Initialized list
list<int> l3(5, 100);          // List of size 5, all elements initialized to 100


🔹 1. Creation & Initialization
Function	                |Task
============================|===============================================================
list<int> l;	            |Creates an empty list.
list<int> l = {10, 20, 30};	|Initializes the list with values.
list<int> l(5, 100);	    |Creates a list of size 5, all elements initialized to 100.
list<int> l2(l1);	        |Copies list l1 into l2.

🔹 2. Insertion Functions
Function	                |Task
============================|=============================================================
l.push_back(x);	            |Inserts x at the end.
l.push_front(x);	        |Inserts x at the beginning.
l.insert(pos, x);	        |Inserts x at the specified iterator pos.
l.insert(pos, n, x);	    |Inserts n copies of x at pos.
l.insert(pos, first, last);	|Inserts elements from another range [first, last].

🔹 3. Deletion Functions
Function	            |Task
========================|========================================================
l.pop_back();	        |Removes the last element.
l.pop_front();	        |Removes the first element.
l.erase(pos);	        |Removes the element at pos.
l.erase(start, end);	|Removes elements from start to end-1.
l.remove(x);	        |Removes all occurrences of x.
l.remove_if(condition);	|Removes elements that satisfy a condition.
l.clear();	            |Removes all elements from the list.

🔹 4. Access Functions
Function   | Task
===========|====================================
l.front(); | Returns the first element.
l.back();  | Returns the last element.

🔹 5. Size & Capacity Functions
Function	    |Task
================|===================================================================
l.size();	    |Returns the number of elements.
l.empty();	    |Returns true if the list is empty.
l.max_size();	|Returns the maximum number of elements that the list can hold.
l.resize(n);	|Resizes the list to contain n elements.
l.resize(n, x);	|Resizes the list to n elements, filling new spaces with x.

🔹 6. Iterators Functions
Function	|Task
============|==========================================================================
l.begin();	|Returns an iterator pointing to the first element.
l.end();	|Returns an iterator pointing to the position after the last element.
l.rbegin();	|Returns a reverse iterator to the last element.
l.rend();	|Returns a reverse iterator to the position before the first element.

🔹 7. Sorting & Reordering Functions
Function	               | Task
===========================|=======================================================
l.sort();	               | Sorts the list in ascending order.
l.sort(compare_function);  | Sorts using a custom comparison function.
l.reverse();	           | Reverses the order of elements.
l.unique();	               | Removes consecutive duplicate elements.
l.merge(l2);	           | Merges another sorted list l2 into l.

🔹 8. Swapping & Assigning
Function	           | Task
=======================|=======================================================
l.assign(n, x);	       | Assigns n copies of x to the list.
l.assign(first, last); |	Assigns values from range [first, last].
l.swap(l2);	           | Swaps the contents of l with l2.

*/
#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l = {10, 20, 30, 40, 50};

    // Insert elements
    l.push_front(5);     // Inserts at the beginning
    l.push_back(60);     // Inserts at the end
    auto it = l.begin();
    advance(it, 2);      // Move iterator to 3rd position
    l.insert(it, 25);    // Insert 25 at 3rd position

    // Display list
    cout << "List after insertions: ";
    for (int val : l) cout << val << " ";
    cout << endl;

    // Delete elements
    l.pop_front();  // Removes first element
    l.pop_back();   // Removes last element
    it = l.begin();
    advance(it, 2); // Move to 3rd element
    l.erase(it);    // Erase 3rd element

    // Display list after deletions
    cout << "List after deletions: ";
    for (int val : l) cout << val << " ";
    cout << endl;

    return 0;
}



#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l = {3, 1, 4, 1, 5, 9, 2};

    l.sort();        // Sort the list
    l.reverse();     // Reverse the list
    l.unique();      // Remove consecutive duplicates

    cout << "Sorted, reversed, and unique list: ";
    for (int val : l) cout << val << " ";
    cout << endl;

    cout << "Size of list: " << l.size() << endl;    // Get size
    cout << "Front element: " << l.front() << endl; // Get first element
    cout << "Back element: " << l.back() << endl;   // Get last element

    l.clear(); // Remove all elements
    cout << "List is empty: " << (l.empty() ? "Yes" : "No") << endl;

    return 0;
}



// Iterators in list
#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l = {10, 20, 30, 40, 50};

    // Using iterators
    cout << "List using iterators: ";
    for (list<int>::iterator it = l.begin(); it != l.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using reverse iterators
    cout << "List in reverse order: ";
    for (auto rit = l.rbegin(); rit != l.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    return 0;
}




#include<iostream>
#include<list>
#include<cstdlib>                    // for using rand() function
using namespace std;

void display(list<int> &lst)
{
    list<int> :: iterator p;
    for(p=lst.begin(); p!=lst.end(); ++p)
    {
        cout<<*p<<", ";
    }
    cout<<endl<<endl;
}

int main()
{
    list<int>list1;              // empty ilst of zero length
    list<int>list2(5);           // empty list of size 5

    for(int i=0; i<3; i++)
    {
        list1.push_back(rand()/100);
    }
    list<int> :: iterator p;
    for(p=list2.begin(); p!=list2.end(); ++p)
    {
        *p=rand()/100;
    }
    cout<<"list1 \n";
    display(list1);
    cout<<"list2 \n";
    display(list2);

    //add two elements at the ends of list1
    list1.push_front(100);
    list1.push_back(200);

    //remove an element at the front of list2
    list2.pop_front();

    cout<<"now list1 \n";
    display(list1);
    cout<<"now list2 \n";
    display(list2);

    list <int> listA, listB;
    listA = list1;
    listB = list2;

    //merging two lists
    list1.merge(list2);
    cout<<"merged unsorted lists \n";
    display(list1);

    //sorting and merging
    listA.sort();
    listB.sort();

    listA.merge(listB);
    cout<<"merged and sorted lists \n";
    display(listA);

    //reversing a list
    listA.reverse();
    cout<<"reversed merged list \n";
    display(listA);

return 0;
}

