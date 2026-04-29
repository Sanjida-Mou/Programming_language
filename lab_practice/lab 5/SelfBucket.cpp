
#include <bits/stdc++.h>
using namespace std;

// Function to perform bucket sort
void bucket_sort(float arr[], int n) {
    // Create n empty buckets
    vector<float> buckets[n];

    // Put array elements into different buckets
    for (int i = 0; i < n; i++) {
        int idx = n * arr[i]; // index in bucket (assuming input between [0,1))
        buckets[idx].push_back(arr[i]);
    }

    // Sort individual buckets
    for (int i = 0; i < n; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }

    // Concatenate all buckets into arr[]
    int index = 0;
    for (int i = 0; i < n; i++) {
        for (float val : buckets[i]) {
            arr[index++] = val;
        }
    }
}

int main() {
    float arr[] = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94, 0.21, 0.12, 0.23, 0.68};
    int n = sizeof(arr) / sizeof(arr[0]);

    bucket_sort(arr, n);

    cout << "Sorted array: \n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
