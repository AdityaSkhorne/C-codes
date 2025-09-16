//  Sorting in ascending Order
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    // Array Sorting
    int arr[] = {5, 2, 8, 1, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n);  // Sort array in ascending order

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Vector Sorting
    vector<int> vec = {5, 2, 8, 1, 3};

    sort(vec.begin(), vec.end());  // Sort vector in ascending order

    cout << "Sorted Vector: ";
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}

// Sorting in Descending Order
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int arr[] = {5, 2, 8, 1, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n, greater<int>());  // Descending order

    cout << "Descending Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    vector<int> vec = {5, 2, 8, 1, 3};
    sort(vec.begin(), vec.end(), greater<int>());

    cout << "Descending Vector: ";
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}


//Sorting vector<pair<int, int>>
// ✅ By default, sort() sorts based on the first element of the pair in ascending order.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<pair<int, int>> vec = {{3, 2}, {1, 5}, {4, 1}, {2, 3}};

    // Sort by first element (Ascending)
    sort(vec.begin(), vec.end());

    cout << "Sorted by first element (Ascending):\n";
    for (auto p : vec) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    return 0;
}



// Sorting by Second Element
// To sort by the second element of the pair, we need a custom comparator:
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool sortBySecond(const pair<int, int>& a, const pair<int, int>& b) {
    return a.second < b.second;  // Sort by second element (Ascending)
}

int main() {
    vector<pair<int, int>> vec = {{3, 2}, {1, 5}, {4, 1}, {2, 3}};

    sort(vec.begin(), vec.end(), sortBySecond);

    cout << "Sorted by second element (Ascending):\n";
    for (auto p : vec) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    return 0;
}



//Sorting Based on Both First & Second Elements
//✅ If the first elements are equal, sorting is based on the second element.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool customSort(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.first == b.first)  
        return a.second < b.second;  // Sort by second if first elements are equal
    return a.first < b.first;  // Otherwise, sort by first element
}

int main() {
    vector<pair<int, int>> vec = {{3, 2}, {1, 5}, {3, 1}, {2, 3}};

    sort(vec.begin(), vec.end(), customSort);

    cout << "Sorted by first element, then second element:\n";
    for (auto p : vec) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    return 0;
}
