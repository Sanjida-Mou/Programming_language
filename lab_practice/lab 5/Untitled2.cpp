#include <bits/stdc++.h>
using namespace std;

// Insertion sort for buckets
void insertionSort(int arr[], int s)
{
    for (int i = 1; i < s; i++)
    {
        int k = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > k)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = k;
    }
}

int main()
{
    int arr[] = {10, 50, 30, 90, 70, 25, 65, 47, 87, 20, 15, 30, 12, 18, 57};
    int n = sizeof(arr)/sizeof(arr[0]);

    int Min = 1, Max = 90; // note: Max should cover the largest value
    int bucketCount = 6;

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "\n";

    int buckets[6][20] = {0};
    int bucketSizes[6] = {0};

    for (int i = 0; i < n; i++)
    {
        // Using your formula
        int index = floor((double)(arr[i] - Min) / (Max - Min) * bucketCount);
        if (index >= bucketCount) index = bucketCount - 1; // handle edge case
        buckets[index][bucketSizes[index]++] = arr[i];
    }

    cout << "Buckets before sorting:\n";
    for (int i = 0; i < bucketCount; i++)
    {
        cout << "Bucket " << i << ": ";
        for (int j = 0; j < bucketSizes[i]; j++)
            cout << buckets[i][j] << " ";
        cout << endl;
    }
    cout << endl;

    for (int i = 0; i < bucketCount; i++)
        insertionSort(buckets[i], bucketSizes[i]);

    cout << "Buckets after sorting:\n";
    for (int i = 0; i < bucketCount; i++)
    {
        cout << "Bucket " << i << ": ";
        for (int j = 0; j < bucketSizes[i]; j++)
            cout << buckets[i][j] << " ";
        cout << endl;
    }
    cout << endl;

    int indexArr = 0;
    for (int i = 0; i < bucketCount; i++)
        for (int j = 0; j < bucketSizes[i]; j++)
            arr[indexArr++] = buckets[i][j];

    cout << "Final Sorted Array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
