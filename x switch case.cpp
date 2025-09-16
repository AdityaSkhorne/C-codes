#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"enter a: ";
    cin>>a;
    cout<<"enter b: ";
    cin>>b;

    char op;
    cout<<"enter the operator: ";
    cin>>op;

    switch(op)
    {
        case '+':
        cout<<"the sum is: "<<a+b;
        break;

        case '-':
        cout<<"the sub is: "<<a-b;
        break;

        case '*':
        cout<<"the multiplication is: "<<a*b;
        break;

        case '/':
        cout<<"the division is: "<<a/b;
        break;

        default:
        cout<<"enter the valid operator";
    }
    cout<<endl;
}





#include <iostream>
using namespace std; 

int main() {
    char letter;
    cout<<"enter the letter: ";
    cin>>letter;

    switch (letter) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout << letter << " is a vowel." << endl;
            break;
        default:
            cout << letter << " is a consonant." << endl;
            break;
    }

    return 0;
}






#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "Menu:\n";
    cout << "1. Start\n";
    cout << "2. Load\n";
    cout << "3. Save\n";
    cout << "4. Exit\n";
    
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Starting the game..." << endl;
            break;
        case 2:
            cout << "Loading game data..." << endl;
            break;
        case 3:
            cout << "Saving game data..." << endl;
            break;
        case 4:
            cout << "Exiting the game..." << endl;
            break;
        default:
            cout << "Invalid choice. Please select a valid option." << endl;
            break;
    }

    return 0;
}
