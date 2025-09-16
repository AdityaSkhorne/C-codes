#include<iostream>
using namespace std;

int main()
{
    int arr[10];
    cout<<"Enter 10 integers: ";
    for(int i=0; i<10; i++)
    {
        cin>>arr[i];
    }
    
    int max_sum = arr[0];
    int max_index = 0;
    
    for(int i=1; i<10; i++)
    {
        if(arr[i] > max_sum)
        {
            max_sum = arr[i];
            max_index = i;
        }
    }

    cout<<"Maximum element is "<<max_sum<<endl;
    cout<<"Maximum element is at index "<<max_index<<endl;

    int *ptr;
    int num;
    ptr = arr;
    cout<<"enter the element to be searched: ";
    cin>>num;
    for (int i=0 ; i<10; i++)
    {
       if(*ptr == num)
       {
        cout<<num<<" is found at index "<<i<<endl;
        break;
       }
       else if(i == 9)
       {
        cout<<num<<" is not found in the array."<<endl;
       }
      ptr++; 
    }
    
    return 0;
 
}






#include <iostream>
using namespace std;

int main() {
    char str[20] = "Aditya";  // Stores "Aditya\0"
    cout << str;  // Output: Aditya
    return 0;
}




// Example 1: Using a 2D Character Array (char x[4][10])
// This approach stores the strings in a 2D character array, where each row is a separate string.

#include <iostream>
using namespace std;

int main() {
    // 2D character array storing multiple words
    char x[4][10] = {"papap", "kao", "laka", "aqow"};

    cout << "Stored strings using a 2D character array:\n";
    for (int i = 0; i < 4; i++)
        cout << x[i] << endl;  // Printing each word

    return 0;
}

// `char x[4][10]` means an array with 4 rows and a max word length of 9 characters ('\0'` for termination).
// Strings are stored directly in memory as part of the array.


// Example 2: Using an Array of Pointers (char *x[4])
// This approach stores pointers to string literals, meaning the strings are stored in read-only memory.

#include <iostream>
using namespace std;

int main() {
    // Array of pointers storing addresses of string literals
    char *x[4] = {"papap", "kao", "laka", "aqow"};

    cout << "Stored strings using pointer array:\n";
    for (int i = 0; i < 4; i++)
        cout << x[i] << endl;  // Printing each string

    return 0;
}