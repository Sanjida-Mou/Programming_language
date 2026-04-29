//practice problem 3
#include <iostream>
using namespace std;

int main() {
    int size, x;

    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Enter the number to search: ";
    cin >> x;

    int first = -1, last = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }

    if (first != -1) {
        cout << "First occurrence of " << x << " is at index: " << first << endl;
        cout << "Last occurrence of " << x << " is at index: " << last << endl;
    } else {
        cout << x << " is not found in the array." << endl;
    }

    return 0;
}

