/*
A priority queue is a special type of queue where elements are ordered based on priority rather than FIFO (First In, First Out). In C++, the STL priority_queue is implemented as a max-heap by default, meaning the largest element is always at the top.
Implemented as a binary heap (by default, max-heap).
Uses vector as the internal container.
Maintains log(n) complexity for insertion and deletion.

A functor (function object) is a class with an operator(), allowing it to be used like a function.

Function  |	Task
==========|=========================================================
push(x)	  |  Inserts element x into the priority queue
pop()	  |  Removes the top element
top()	  |  Returns the highest-priority element (max by default)
empty()	  |  Returns true if the priority queue is empty
size()	  |  Returns the number of elements

*/

// Basic Max-Heap Priority Queue Example
#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);
    pq.push(5);

    cout << "Top element: " << pq.top() << endl; // 30

    pq.pop(); // Removes 30
    cout << "After pop, top: " << pq.top() << endl; // 20

    return 0;
}




/*
Min-Heap Priority Queue
To create a min-heap (smallest element at the top), use:
 
  priority_queue<int, vector<int>, greater<int>> pq;

*/
#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int, vector<int>, greater<int>> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);
    pq.push(5);

    cout << "Top element: " << pq.top() << endl; // 5

    pq.pop(); // Removes 5
    cout << "After pop, top: " << pq.top() << endl; // 10

    return 0;
}




//Priority Queue of Pairs
#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<pair<int, string>> pq;

    pq.push({3, "Alice"});
    pq.push({5, "Bob"});
    pq.push({1, "Charlie"});

    cout << "Top element: " << pq.top().second << endl; // Bob (highest priority)

    return 0;
}



#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<pair<int, string>, vector<pair<int, string>>, greater<pair<int, string>>> pq;

    pq.push({3, "Alice"});
    pq.push({5, "Bob"});
    pq.push({1, "Charlie"});

    cout << "Top element: " << pq.top().second << endl; // Charlie (lowest priority)

    return 0;
}




#include <iostream>
#include <queue>
using namespace std;

struct Compare {
    bool operator()(int a, int b) {
        return a < b; // Reverse sorting
    }
};

int main() {
    priority_queue<int, vector<int>, Compare> pq;
    
    pq.push(10);
    pq.push(30);
    pq.push(20);

    cout << "Top element: " << pq.top() << endl; // 10 (smallest due to custom comparator)

    return 0;
}



// Priority Queue in Dijkstra’s Algorithm
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> dijkstra(int n, vector<vector<pair<int, int>>> &adj, int start) {
    vector<int> dist(n, 1e9);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    pq.push({0, start});
    dist[start] = 0;

    while (!pq.empty()) {
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        for (auto &[next, weight] : adj[node]) {
            if (d + weight < dist[next]) {
                dist[next] = d + weight;
                pq.push({dist[next], next});
            }
        }
    }
    return dist;
}

int main() {
    int n = 5; // Number of nodes
    vector<vector<pair<int, int>>> adj(n);

    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});
    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});
    adj[2].push_back({3, 3});
    adj[3].push_back({4, 1});

    vector<int> shortest_paths = dijkstra(n, adj, 0);

    cout << "Shortest distances from node 0: ";
    for (int d : shortest_paths) cout << d << " ";
    
    return 0;
}
