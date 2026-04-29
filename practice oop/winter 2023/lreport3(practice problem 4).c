//practice problem 4
#include <iostream>
using namespace std;

int main() {
    int m, n, x;

    cout << "Enter the number of rows (m): ";
    cin >> m;

    cout << "Enter the number of columns (n): ";
    cin >> n;

    int matrix[10][10]; // Assuming max size is 10x10

    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Enter the element to search: ";
    cin >> x;

    bool found = false;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] == x) {
                cout << "Element found at position: (" << i << ", " << j << ")" << endl;
                found = true;
            }
        }
    }

    if (!found) {
        cout << "Element not found in the matrix." << endl;
    }

    return 0;
}

