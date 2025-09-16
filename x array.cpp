#include<iostream>
using namespace std;
int main()
{
    int a[]={1,2,3,4},b[]={5,6,7,8},c[]={9,10,11,12},d[]={13,14,15,16};
    int* p[4]={a,b,c,d};        // array of 4 pointers, each pointing to an int array
    cout<<**(p);
    return 0;

}

/*
p → array of pointers, but here it decays to &p[0], i.e., address of first pointer.
*p → first pointer in the array → p[0] → points to array a → specifically a[0].
**p → value pointed by p[0] → value stored at a[0].

*/



#include<iostream>
using namespace std;

int main()
{
    int a[]={1,2,3,4}, b[]={5,6,7,8}, c[]={9,10,11,12}, d[]={13,14,15,16};
    int* p[4]={a,b,c,d};

    // Define and initialize i
    int i = 0; // You can change this to 1, 2, or 3 to access different arrays

    cout << *(p[4]) << endl; // Prints the first element of the i-th array in p

    // If you want to print more elements, you can use a loop or specify indices
    for (int j = 0; j < 16; ++j) {
        cout << *(p[i] + j) << " "; // Prints all elements of the i-th array in p
    }
    cout << endl;

    return 0;
}







#include<iostream>
using namespace std;

int main()
{
    int a[]={1,2,3,4}, b[]={5,6,7,8}, c[]={9,10,11,12}, d[]={13,14,15,16};
    int* p[4]={a,b,c,d};

    int i = 0; // choose which array (0=a, 1=b, 2=c, 3=d)

    cout << "First element of array " << i << ": " << *(p[i]) << endl;

    cout << "All elements of array " << i << ": ";
    for (int j = 0; j < 4; ++j) {  
        cout << *(p[i] + j) << " "; 
    }
    cout << endl;

    cout << "All elements of all arrays: " << endl;
    for (int k = 0; k < 4; ++k) {  // loop over arrays
        for (int j = 0; j < 4; ++j) {  // loop over elements
            cout << *(p[k] + j) << " ";
        }
        cout << endl;
    }

    return 0;
}







//combined array of 4 arrays
#include<iostream>
using namespace std;

int main()
{
    int a[] = {1, 2, 3, 4};
    int b[] = {5, 6, 7, 8};
    int c[] = {9, 10, 11, 12};
    int d[] = {13, 14, 15, 16};
    
    int combined[16]; // Array to hold all elements from a, b, c, and d
    int index = 0;    // Index to keep track of the position in the combined array

    // Copy elements of array a
    for(int i = 0; i < 4; i++) {
        combined[index++] = a[i];
    }
cout<<endl<<index<<endl;
    // Copy elements of array b
    for(int i = 0; i < 4; i++) {
        combined[index++] = b[i];
    }
cout<<endl<<index<<endl;
    // Copy elements of array c
    for(int i = 0; i < 4; i++) {
        combined[index++] = c[i];
    }
cout<<endl<<index<<endl;
    // Copy elements of array d
    for(int i = 0; i < 4; i++) {
        combined[index++] = d[i];
    }
cout<<endl<<index<<endl;
    // Printing the combined array
    cout << "Combined array: ";
    for(int i = 0; i < 16; i++) {
        cout << combined[i] << " ";
    }
    cout << endl;
    int size = sizeof(combined) / sizeof(combined[0]);
    cout<<size<<endl;
    size = sizeof(combined[0]);
       cout<<size<<endl;
    size = sizeof(combined);
           cout<<size<<endl;


    return 0;
}









#include<iostream>
using namespace std;

int main()
{
    int arr[] = {5, 9, 8, 2, 0, 7};
    
    // Printing elements of the 1D array
    for(int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl << endl;
    
    // Proper declaration of 2D array
    int a[2][6] = {{5, 8, 6, 3, 1, 7}, {15, 88, 66, 43, 51, 27}};
    
    // Calculate the number of rows in the 2D array
    int size = sizeof(a) / sizeof(a[0]);
    cout<<size<<endl;
    // Printing elements of the 2D array
    for(int m = 0; m < size; ++m)
    {
        for(int x = 0; x < 6; ++x) // Assuming each row has 6 elements
        {
            cout << a[m][x] << " ";
        }
        cout << endl;
    }
    
    return 0;
}






#include <iostream>  
using namespace std;  
int main()  
{  
  std::cout << "Address of a main() function is : " <<&main<< std::endl;  
  return 0;  
}  






#include <iostream>  
using namespace std;  
int main()  
{  
int mark[5] = {1,2,3,4,5}  ;
// change 4th element to 9  
mark[3] = 9;  
// take input from the user  
// store the value at third position  
cin >> mark[2];  

  int sum;
for(int i:mark)
{
    cout<<i<<endl;
    sum+=i;
}
cout<<"sum is: "<<sum;
return 0;
}  




#include <iostream>  
using namespace std;  
void printArray(int arr[5]);  
int main()  
{  
        int arr1[5] = { 10, 20, 30, 40, 50 };    
        int arr2[5] = { 5, 15, 25, 35, 45 };    
        printArray(arr1); //passing array to function    
        printArray(arr2);  
}  
void printArray(int arr[5])  
{
    static int m=1;
    cout << "Printing array elements of arr["<<m<<"] :"<< endl;  
    for (int i = 0; i < 5; i++)  
    {  
                   cout<<arr[i]<<"\n";    
    }
    ++m;
}  





#include <iostream>  
using namespace std;  
void  printMin(int arr[5]);  
int main()  
{  
   int arr1[5] = { 30, 10, 20, 40, 50 };    
        int arr2[5] = { 5, 15, 25, 35, 45 };    
        printMin(arr1);//passing array to function    
         printMin(arr2);  
}  
void  printMin(int arr[5])  
{  
    int min = arr[0];    
        for (int i = 0; i < 5; i++)    
        {    
            if (min > arr[i])    
            {    
                min = arr[i];    
            }    
        }    
        cout<< "Minimum element is: "<< min <<"\n";    
}  





//multidimensional array
#include <iostream>  
using namespace std;  
int main()  
{  
  int test[3][3] =  
    {  
        {2, 5, 5},  
        {4, 0, 3},  
        {9, 1, 8}  };  //declaration and initialization    
    //traversal    
    for(int i = 0; i < 3; ++i)  
    {  
        for(int j = 0; j < 3; ++j)  
        {  
            cout<< test[i][j]<<" ";  
        }  
        cout<<"\n"; //new line at each row   
    }  
    return 0;  
}  