#include <iostream>
#include <vector>
#include <limits>
using namespace std;

// Function to calculate maximum subtraction value
int maxSubtractionValue(const vector<int>& arr, int n, int k) {
    int maxValue = numeric_limits<int>::min(); // Smallest possible integer

    // Traverse through all subarrays of length k
    for (int i = 0; i <= n - k; ++i) {
        int result = arr[i];
        for (int j = 1; j < k; ++j) {
            result -= arr[i + j];
        }
        if (result > maxValue) {
            maxValue = result;
        }
    }

    return maxValue;
}

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    int result = maxSubtractionValue(arr, n, k);
    cout << result << endl;

    return 0;
}
