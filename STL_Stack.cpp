/*
A stack is a LIFO (Last In, First Out) data structure, meaning the last element added is the first one to be removed. The C++ STL stack provides various operations for handling elements efficiently.

Stack Functions & Their Tasks
Function  | Task
==========|======================================================
push(x)	  | Insert element x on top of stack
pop()	  | Remove the top element
top()	  | Returns the top element
empty()   | Returns true if stack is empty, otherwise false
size()	  | Returns number of elements in the stack

 When to Use Stack?
✔ Backtracking Problems (Maze solving, Sudoku solver)
✔ Expression Evaluation (Postfix, Prefix, Infix)
✔ Undo/Redo Operations
✔ Function Call Stack in Recursion
*/
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;

    // Pushing elements into stack
    s.push(10);
    s.push(20);
    s.push(30);

    // Display top element
    cout << "Top element: " << s.top() << endl; // 30

    // Removing the top element
    s.pop();
    cout << "Top after pop: " << s.top() << endl; // 20

    // Stack size
    cout << "Size: " << s.size() << endl; // 2

    // Checking if stack is empty
    if (s.empty()) {
        cout << "Stack is empty" << endl;
    } else {
        cout << "Stack is not empty" << endl;
    }

    return 0;
}



#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<pair<int, string>> s;

    s.push({1, "Alice"});
    s.push({2, "Bob"});
    
    cout << "Top Pair: " << s.top().first << ", " << s.top().second << endl;

    return 0;
}



#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> s;
    s.push("Apple");
    s.push("Banana");
    s.push("Cherry");

    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}



#include <iostream>
#include <stack>
using namespace std;

string reverseString(string str) {
    stack<char> s;
    for (char ch : str) {
        s.push(ch);
    }
    
    string reversed = "";
    while (!s.empty()) {
        reversed += s.top();
        s.pop();
    }
    return reversed;
}

int main() {
    string str = "HELLO";
    cout << "Reversed: " << reverseString(str) << endl;
    return 0;
}



#include <iostream>
#include <stack>
using namespace std;

bool isValid(string s) {
    stack<char> st;
    for (char ch : s) {
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } else {
            if (st.empty()) return false;
            char top = st.top();
            if ((ch == ')' && top == '(') || (ch == '}' && top == '{') || (ch == ']' && top == '[')) {
                st.pop();
            } else {
                return false;
            }
        }
    }
    return st.empty();
}

int main() {
    string s = "{[()]}";
    cout << (isValid(s) ? "Valid" : "Invalid") << endl;
    return 0;
}



#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
    Node* top;

public:
    Stack() { top = NULL; }

    void push(int x) {
        Node* temp = new Node();
        temp->data = x;
        temp->next = top;
        top = temp;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack Underflow\n";
            return;
        }
        Node* temp = top;
        top = top->next;
        delete temp;
    }

    int peek() {
        if (top == NULL) return -1;
        return top->data;
    }

    bool isEmpty() {
        return top == NULL;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    cout << "Top: " << s.peek() << endl;
    s.pop();
    cout << "Top after pop: " << s.peek() << endl;
    return 0;
}
