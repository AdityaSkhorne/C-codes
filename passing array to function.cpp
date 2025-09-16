// #include <iostream>  
// using namespace std;  
// void printArray(int b);  
// int main()  
// {  
//         int arr1[5] = { 10, 20, 30, 40, 50 };    
//         int arr2[5] = { 5, 15, 25, 35, 45 };    
//         printArray(arr1); //passing array to function    
//         printArray(arr2);  
// }  
// void printArray(int b)  
// {  
//     cout << "Printing array elements:"<< endl;  
//     for (int i = 0; i < 5; i++)  
//     {  
//                    cout<<b[i]<<"\n";    
//     }  
// }  




// //Print minimum number
// #include <iostream>  
// using namespace std;  
// void  printMin(int arr[5]);  
// int main()  
// {  
//    int arr1[5] = { 30, 10, 20, 40, 50 };    
//         int arr2[5] = { 5, 15, 25, 35, 45 };    
//         printMin(arr1);//passing array to function    
//          printMin(arr2);  
// }  
// void  printMin(int arr[5])  
// {  
//     int min = arr[0];    
//         for (int i = 0; i < 5; i++)    
//         {    
//             if (min > arr[i])    
//             {    
//                 min = arr[i];    
//             }    
//         }    
//         cout<< "Minimum element is: "<< min <<"\n";    
// }  





//Print maximum number
#include <iostream>  
using namespace std;  
void  printMax(int arr[5]);  
int main()  
{  
        int arr1[5] = { 25, 10, 54, 15, 40 };    
        int arr2[5] = { 12, 23, 44, 67, 54 };    
        printMax(arr1); //Passing array to function  
         printMax(arr2);   
}  
void  printMax(int arr[5])  
{  
    int max = arr[0];    
        for (int i = 0; i < 5; i++)    
        {    
            if (max < arr[i])    
            {    
                max = arr[i];    
            }    
        }    
        cout<< "Maximum element is: "<< max<<"\n";    
}  