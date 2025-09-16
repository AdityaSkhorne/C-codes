#include <iostream>
using namespace std;

class Stu {
    int id, sub[5];
    char name[20];
public:
    void getstu();
    void result();
};

void Stu::getstu() {
    cout << "Enter Id : ";
    cin >> id;
    cout << "Enter Name : ";
    cin >> name;
    cout << "Enter the marks in 5 subjects: " << endl;
    for (int i = 0; i < 5; i++) {
        cin >> sub[i];
    }
}

void Stu::result() {
    int tot = 0;
    for (int i = 0; i < 5; i++) {
        tot += sub[i];
    }

    float avg = tot / 5.0f;
    cout << "Total marks are: " << tot << endl;
    cout << "The average is: " << avg << endl;

    cout << "Result: ";
    if (avg < 40)
        cout << "FAIL" << endl;
    else
        cout << "PASS" << endl;
}

int main() {
    Stu s[10];
    for (int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ":" << endl;
        s[i].getstu();
        cout << "\n";
        s[i].result();
        cout << "\n";
    }

    return 0;
}

