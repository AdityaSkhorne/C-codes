/*
A queue is a FIFO (First In, First Out) data structure, meaning the first element added is the first one to be removed. The C++ STL queue provides various operations for handling elements efficiently.

Function  |	Task
==========|=======================================================
push(x)   |	Insert element x at the back of the queue
pop()	  |  Remove the front element
front()	  |  Returns the front element
back()	  |  Returns the last element
empty()	  |  Returns true if queue is empty, otherwise false
size()	  |  Returns number of elements in the queue
*/

#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;

    // Adding elements to the queue
    q.push(10);
    q.push(20);
    q.push(30);

    // Display front and back elements
    cout << "Front: " << q.front() << endl; // 10
    cout << "Back: " << q.back() << endl; // 30

    // Removing an element
    q.pop();
    cout << "Front after pop: " << q.front() << endl; // 20

    // Checking if queue is empty
    cout << "Queue is " << (q.empty() ? "empty" : "not empty") << endl;

    return 0;
}


#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<pair<int, string>> q;
    
    q.push({1, "Alice"});
    q.push({2, "Bob"});
    
    cout << "Front Pair: " << q.front().first << ", " << q.front().second << endl;

    return 0;
}



#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<string> q;
    q.push("Apple");
    q.push("Banana");
    q.push("Cherry");

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}




#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void BFS(int start, vector<vector<int>> &adj, vector<bool> &visited) {
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                q.push(neighbor);
                visited[neighbor] = true;
            }
        }
    }
}

int main() {
    int n = 5; // Number of nodes
    vector<vector<int>> adj(n);
    
    // Creating a simple graph
    adj[0] = {1, 2};
    adj[1] = {0, 3, 4};
    adj[2] = {0};
    adj[3] = {1};
    adj[4] = {1};

    vector<bool> visited(n, false);
    
    cout << "BFS Traversal: ";
    BFS(0, adj, visited);

    return 0;
}




#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

class Queue {
    Node *front, *rear;

public:
    Queue() { front = rear = NULL; }

    void push(int x) {
        Node* temp = new Node(x);
        if (rear == NULL) {
            front = rear = temp;
            return;
        }
        rear->next = temp;
        rear = temp;
    }

    void pop() {
        if (front == NULL) return;
        Node* temp = front;
        front = front->next;
        delete temp;
        if (front == NULL) rear = NULL;
    }

    int peek() {
        if (front == NULL) return -1;
        return front->data;
    }

    bool isEmpty() {
        return front == NULL;
    }
};

int main() {
    Queue q;
    q.push(10);
    q.push(20);
    cout << "Front: " << q.peek() << endl;
    q.pop();
    cout << "Front after pop: " << q.peek() << endl;
    return 0;
}



#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> dq;
    dq.push_front(10);
    dq.push_back(20);
    dq.push_front(5);
    
    cout << "Front: " << dq.front() << ", Back: " << dq.back() << endl;
    
    dq.pop_front();
    cout << "After pop_front, Front: " << dq.front() << endl;
    
    return 0;
}
