//1]
#include <bits/stdc++.h>
using namespace std;

int main() {
   int i=10;
   float a=3.14;

   char *ii, *aa;

   ii=(char*)&i;
   aa=(char*)&a;

   cout<<"address of i at ii: "<<(void*)ii<<endl;
   cout<<"address of a at aa: "<<(void*)aa<<endl;

   cout<<"value of i: "<<(void*)*ii<<"    "<<i<<endl;
   cout<<"value of a: "<<(void*)*aa<<"    "<<a<<endl;
   
}




// 2]
#include <bits/stdc++.h>
using namespace std;
int main() {
float a=7.9999;
float *b,*c;
b=&a;
c=b;
cout<<&a<<"    "<<b<<"   "<<c<<endl;
cout<<a<<"   "<<*(&a)<<"   "<<*b<<"   "<<*c<<endl; 
}





//3]
// C program to demonstrate the void pointer working

#include <iostream>
using namespace std;

int main()
{
	int x = 4;
	float y = 5.5;

	// A void pointer
	void* ptr;
	ptr = &x;

	// (int*)ptr - does type casting of void  
	// *((int*)ptr) dereferences the typecasted  void pointer variable.    
	
	cout<<"Integer variable is = "<<*((int*)ptr);


	// void pointer is now float
	ptr = &y;
	cout<<"\nFloat variable is = "<<*((float*)ptr);

	return 0;
}





//4]
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30};
    int* p = arr;  // p points to arr[0]

    // Display initial values
    cout << "Initial values:\n";
    cout << "arr[0]: " << arr[0] << "\n";  // 10
    cout << "arr[1]: " << arr[1] << "\n";  // 20
    cout << "arr[2]: " << arr[2] << "\n";  // 30

    // Demonstrate *p++
    cout << "\n* p++:\n";
    cout << "*p++: " << *p++ << endl;  // Dereferences p (prints 10), then increments p
    cout << "After *p++:\n";
    cout << "*p: " << *p << endl;      // Now p points to arr[1], prints 20

    // Demonstrate *++p
    cout << "\n*++p:\n";
    cout << "*++p: " << *++p << endl;  // Increments p first (now points to arr[2]), then dereferences it
    cout << "After *++p:\n";
    cout << "*p: " << *p << endl;      // p points to arr[2], prints 30

    // Demonstrate ++*p
    cout << "\n++*p:\n";
    ++*p;  // Increment the value pointed to by p (arr[2])
    cout << "*p: " << *p << endl;      // arr[2] is now 31

    // Demonstrate (*p)++
    cout << "\n(*p)++:\n";
    cout << "(*p)++: " << (*p)++ << endl;  // Dereferences p, prints 31, then increments the value
    cout << "After (*p)++:\n";
    cout << "*p: " << *p << endl;      // arr[2] is now 32

    return 0;
}
