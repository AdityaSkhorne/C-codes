#include <iostream>
using namespace std;

int main() {
    for(;;) {
        cout << "This is an infinite loop" << endl;
        break;  // To stop the loop, we use a break
    }
    return 0;
}




#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    return 0;
}



#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    for(int i = 1, j = 10; i <= 5; i++, j--) {
        sum += i * j;
    }
    cout << "Sum: " << sum << endl;
    return 0;
}

