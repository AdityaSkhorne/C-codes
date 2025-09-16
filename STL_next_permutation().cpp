/*
The next_permutation() function rearranges elements into the lexicographically next greater permutation of a sequence.

📌 Syntax
bool next_permutation(iterator first, iterator last);
🔹 If the current arrangement is the largest permutation, it returns false and rearranges it to the smallest permutation.
*/
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 2, 3}; 

    bool isNext = next_permutation(arr, arr + 3);

    cout << "Next permutation: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

// ✅ The next lexicographical permutation after {1, 2, 3} is {1, 3, 2}.


// 📌 Example 2: Using vector<int>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3};

    next_permutation(v.begin(), v.end());

    cout << "Next permutation: ";
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}



// 📌 Example 3: Printing All Permutations
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3};

    cout << "All permutations:\n";
    do {
        for (int num : v) {
            cout << num << " ";
        }
        cout << endl;
    } while (next_permutation(v.begin(), v.end()));

    return 0;
}

//✅ This prints all lexicographical permutations of {1, 2, 3}.



//📌 Example 4: Handling the Last Permutation
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {3, 2, 1};

    bool isNext = next_permutation(arr, arr + 3);

    if (!isNext)
        cout << "No next permutation, reset to smallest permutation.\n";

    cout << "Permutation: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

//✅ Since {3, 2, 1} is the last permutation, it resets to {1, 2, 3}.



