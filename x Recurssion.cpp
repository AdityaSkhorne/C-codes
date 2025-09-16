#include <iostream>
using namespace std;

void sort(int arr[], int size) {
    bool sorted = true;
    for (int i = 1; i < size; ++i) {
        if (arr[i] < arr[i - 1]) {
            sorted = false;
            break;
        }
    }
    if (sorted) {
        cout << "The given array is sorted." << endl;
    } else {
        cout << "The given array is not sorted." << endl;
    }
}

int main() {
    int size;
    cout << "Enter the size of an array: ";
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; ++i) {
        cout << "Enter the arr[" << i << "]: ";
        cin >> arr[i];
    }
    sort(arr, size);
    return 0;
}





#include<iostream>
using namespace std;

void directRecursiveFunction(int n) {  
 if (n > 0) {  
 cout << n << "\n";  
 directRecursiveFunction(n - 1); // Direct recursion  
 }  
}  

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    directRecursiveFunction(n);
    return 0;
}




#include<iostream>
using namespace std;

void functionA(int n);  
void functionB(int n);  
  
void functionA(int n) {  
 if (n > 0) {  
 cout << n << " ";  
 functionB(n - 1); // Indirect recursion  
 }  
}  
  
void functionB(int n) {  
 if (n > 1) {  
 cout << n << " ";  
 functionA(n / 2); // Indirect recursion  
 }  
}  

int main()
{
    int n;
    cout<<"enter the value for n: ";
    cin>>n;
    functionA(n);
    cout<<endl<<endl<<endl<<endl;
    functionB(n);

}