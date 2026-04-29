
#include <bits/stdc++.h>
using namespace std;

// Insertion sort for array bucket
void insertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int arr[] = {1, 5, 3, 7, 9, 16, 13, 12, 10, 9, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    int min_val = 1, max_val = 16;
    int bucketCount = 5;

    // Buckets (fixed size for simplicity)
    int buckets[5][20];
    int bucketSizes[5] = {0};

    // Distribute values
    for (int i = 0; i < n; i++) {
        int idx = (int)floor((double)(arr[i] - min_val) / (max_val - min_val) * bucketCount);
        if (idx >= bucketCount) idx = bucketCount - 1; // handle max value
        buckets[idx][bucketSizes[idx]++] = arr[i];
    }

    // Sort each bucket using insertion sort
    for (int i = 0; i < bucketCount; i++) {
        insertionSort(buckets[i], bucketSizes[i]);
    }

    // Concatenate buckets
    int index = 0;
    for (int i = 0; i < bucketCount; i++) {
        for (int j = 0; j < bucketSizes[i]; j++) {
            arr[index++] = buckets[i][j];
        }
    }

    // Print result
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
