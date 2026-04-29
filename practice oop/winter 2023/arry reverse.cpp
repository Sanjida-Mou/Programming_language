#include <iostream>
#include <vector>
#include <climits>
using namespace std;

vector<int> findClosestWindowSum(vector<int>& arr, int k, int x) {
    int n = arr.size();
    int left = 0, sum = 0;
    int minDiff = INT_MAX, Start = 0;

    for (int i = 0; i < k; i++) {
        sum += arr[i];
    }
    minDiff = abs(sum - x);

    for (int i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        if (abs(sum - x) < minDiff) {
            minDiff = abs(sum - x);
            Start = i - k + 1;
        }
    }

    return vector<int>(arr.begin() + Start, arr.begin() + Start + k);
}

int main() {
    vector<int> arr = {10, 13, -50, 45, -5, 63, 82, -25, 87, -50};
    int k = 5, x = 30;

    vector<int> result = findClosestWindowSum(arr, k, x);

    cout << "Window with sum closest to " << x << ": ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
