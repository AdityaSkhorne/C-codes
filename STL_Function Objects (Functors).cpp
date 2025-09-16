/*
A function object (or functor) is an object that acts like a function. It is an instance of a class that overloads the operator() (function call operator), allowing it to be used like a function.

📌 Why Use Function Objects?
✅ They store state (unlike regular functions).
✅ They can be passed as arguments to algorithms.
✅ They can be custom comparators for sorting, priority queues, etc.
*/
#include <iostream>
using namespace std;

// Define a Functor (Function Object)
class MultiplyBy {
    int factor;
public:
    MultiplyBy(int x) : factor(x) {}  // Constructor
    int operator()(int num) {         // Overloading ()
        return num * factor;
    }
};

int main() {
    MultiplyBy times2(2);  // Functor that multiplies by 2
    cout << times2(5) << endl;  // Output: 10
    return 0;
}



//📌 Example 2: Functor in Sorting (Custom Comparator)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Functor to sort in descending order
class Descending {
public:
    bool operator()(int a, int b) {
        return a > b;  // Sort in decreasing order
    }
};

int main() {
    vector<int> v = {5, 2, 8, 3, 1};
    sort(v.begin(), v.end(), Descending());  // Using functor as comparator

    for (int num : v) {
        cout << num << " ";
    }
    return 0;
}
//✅ The Descending functor customizes sorting behavior.



// 📌 Example 3: Functor in priority_queue
#include <iostream>
#include <queue>
using namespace std;

// Custom comparator for Min-Heap
class Compare {
public:
    bool operator()(int a, int b) {
        return a > b;  // Min-Heap (smallest element on top)
    }
};

int main() {
    priority_queue<int, vector<int>, Compare> pq;  // Min-Heap
    pq.push(5);
    pq.push(1);
    pq.push(8);

    while (!pq.empty()) {
        cout << pq.top() << " ";  // Prints: 1 5 8
        pq.pop();
    }
    return 0;
}
// ✅ This functor makes priority_queue work as a Min-Heap (smallest value first).




//📌 Example 4: Using Lambda Instead of Functor
// Modern C++ allows lambdas (shorter syntax for functors):

 sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
