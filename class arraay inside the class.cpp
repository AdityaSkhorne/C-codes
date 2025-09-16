#include<iostream>
using namespace std;

class Stu {
    int id, marks[5];
    char name[10];
public:
    void getdata();
    void result();
};

void Stu::getdata() {
    cout << "Enter the student's ID: ";
    cin >> id;
    cout << "\nEnter the student's Name: ";
    cin >> name;
    for (int i = 0; i < 5; i++) {
        cout << "Enter Marks in subject " << i + 1 << ": ";
        cin >> marks[i];
    }
}

void Stu::result() {
    int tot = 0;
    float avg;
    int flag = 0; // Declare flag variable
    for (int i = 0; i < 5; i++) {
        tot += marks[i];
    }
    avg = tot / 5.0; // Calculate average correctly
    cout << "Total marks: " << tot << endl;
    cout << "Average marks: " << avg << endl;
    cout << "Result: ";
    for (int i = 0; i < 5; i++) {
        if (marks[i] < 35) {
            flag = 1;
            break; // If any subject fails, no need to check further
        }
    }
    if (flag == 1) {
        cout << "Fail." << endl;
    } else {
        cout << "Pass." << endl;
    }
}

int main() {
    Stu s;
    s.getdata();
    s.result();
    return 0;
}
