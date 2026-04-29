#include <iostream>
#include <vector>
#include <cmath>
#include <limits>

using namespace std;

int closestSum(const vector<int>& arr, int n, int k, int target) {
    int closest = numeric_limits<int>::max();
    int minDiff = numeric_limits<int>::max();

    // Iterate through the array to find all k-length sums
    for (int i = 0; i <= n - k; ++i) {
        int currentSum = 0;

        // Calculate the sum of k elements starting from index i
        for (int j = i; j < i + k; ++j) {
            currentSum += arr[j];
        }

        // Calculate the difference from the target
        int diff = abs(currentSum - target);

        // Update closest sum if this one is closer
        if (diff < minDiff) {
            minDiff = diff;
            closest = currentSum;
        }
    }

    return closest;
}

int main() {
    int n, k, target;

    // Input size of the array and the target value
    cout << "Enter the size of the array (n): ";
    cin >> n;
    cout << "Enter the number of subsequent values to consider (k): ";
    cin >> k;
    cout << "Enter the target value (x): ";
    cin >> target;

    vector<int> arr(n);
    cout << "Enter the array elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Find and print the closest sum
    int result = closestSum(arr, n, k, target);
    cout << "The sum closest to the target value is: " << result << endl;

    return 0;
}
