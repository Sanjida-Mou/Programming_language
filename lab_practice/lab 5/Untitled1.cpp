
#include <bits/stdc++.h>
using namespace std;

// Insertion sort function for a single bucket
void insertionSort(vector<int> &bucket) {
    for (int i = 1; i < (int)bucket.size(); i++) {
        int key = bucket[i];
        int j = i - 1;
        while (j >= 0 && bucket[j] > key) {
            bucket[j + 1] = bucket[j];
            j--;
        }
        bucket[j + 1] = key;
    }
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 2, 6, 4, 8, 10, 15, 13, 12, 11, 14};
    int n = sizeof(arr) / sizeof(arr[0]);

    int min_val = 1, max_val = 15;
    int bucketCount = 6;

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "\n\n";

    // Bucket size
    float bucketSize = (float)(max_val - min_val + 1) / bucketCount;

    // Create buckets
    vector<int> buckets[bucketCount];

    // Distribute elements into buckets
    for (int i = 0; i < n; i++) {
        int idx = (int)((arr[i] - min_val) / bucketSize);
        if (idx >= bucketCount) idx = bucketCount - 1; // fix last bucket
        buckets[idx].push_back(arr[i]);
    }

    // Sort each bucket using insertion sort
    for (int i = 0; i < bucketCount; i++) {
        insertionSort(buckets[i]);
    }

    // Concatenate all buckets
    int index = 0;
    for (int i = 0; i < bucketCount; i++) {
        for (int val : buckets[i]) {
            arr[index++] = val;
        }
    }

    // Print final sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}
