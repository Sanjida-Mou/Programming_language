#include <bits/stdc++.h>
using namespace std;

// Only this function is outside main
int find_max(int ara[], int n) {
    int max_val = ara[0];
    for (int i = 1; i < n; i++) {
        if (ara[i] > max_val) {
            max_val = ara[i];
        }
    }
    return max_val;
}

int main() {
    int ara[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int n = sizeof(ara) / sizeof(ara[0]);

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << ara[i] << " ";
    cout << endl << endl;

    int max_item = find_max(ara, n);

    // Radix Sort (all inside main)
    for (int exp = 1; max_item / exp > 0; exp *= 10) {
        int output[n];          // temporary array
        int count[10] = {0};    // digit count

        // Count frequency of digits
        for (int i = 0; i < n; i++) {
            int digit = (ara[i] / exp) % 10;
            count[digit]++;
        }

        // Make count cumulative
        for (int i = 1; i < 10; i++) {
            count[i] += count[i - 1];
        }

        // Build output (stable)
        for (int i = n - 1; i >= 0; i--) {
            int digit = (ara[i] / exp) % 10;
            output[count[digit] - 1] = ara[i];
            count[digit]--;
        }

        // Copy back to ara[]
        for (int i = 0; i < n; i++) {
            ara[i] = output[i];
        }

        // Print after this digit pass
        cout << "After sorting with exp=" << exp << ": ";
        for (int i = 0; i < n; i++) cout << ara[i] << " ";
        cout << endl;
    }

    cout << "\nFinal Sorted Array: ";
    for (int i = 0; i < n; i++) cout << ara[i] << " ";
    cout << endl;
}
