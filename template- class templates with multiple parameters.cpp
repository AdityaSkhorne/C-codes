/* syntax

template <typename T1, typename T2>
class ClassName {
    T1 data1;
    T2 data2;

public:
    ClassName(T1 a, T2 b) {
        data1 = a;
        data2 = b;
    }

    void display() {
        cout << "Data1: " << data1 << ", Data2: " << data2 << endl;
    }
};

*/

#include <iostream>
using namespace std;

template <class T1, class T2>
class Pair {
    T1 first;
    T2 second;

public:
    Pair(T1 a, T2 b) {
        first = a;
        second = b;
    }

    void display() {
        cout << "First: " << first << ", Second: " << second << endl;
    }
};

int main() {
    Pair<int, float> p1(10, 20.5);
    Pair<string, char> p2("Hello", 'A');

    p1.display(); // Output: First: 10, Second: 20.5
    p2.display(); // Output: First: Hello, Second: A

    return 0;
}
