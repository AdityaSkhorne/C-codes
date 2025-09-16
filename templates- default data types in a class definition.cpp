/* syntax
template <typename T1 = int, typename T2 = double>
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

template <typename T1 = int, typename T2 = double>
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
    Pair<> p1(10, 20.5);          // Uses default types (int, double)
    Pair<> p3(9.9999999, 'A');
    Pair<char, string> p2('A', "Hello"); // Uses specified types (char, string)

    p1.display();
    p2.display();
    p3.display();

    return 0;
}
