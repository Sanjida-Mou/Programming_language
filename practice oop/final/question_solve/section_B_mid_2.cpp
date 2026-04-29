//Section_B_Mid_2
#include <iostream>
#include <vector>

using namespace std;

// Function to find the index position for insertion using binary search
int findInsertPosition(const vector<int>& arr, int x) {
    int left = 0, right = arr.size();

    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }

    return left;  // The correct index to insert x
}

int main() {
    int n, x;

    // Input size of the array (n) and the new value (x)
    cout << "Enter the size of the array: ";
    cin >> n;
    cout << "Enter the value to insert: ";
    cin >> x;

    vector<int> arr(n);

    // Input the values into the sorted array
    cout << "Enter the sorted values of the array: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Find and print the index for insertion
    int position = findInsertPosition(arr, x);
    cout << "The index position where the value " << x << " should be inserted is: " << position << endl;

    return 0;
}
