#include <iostream>
using namespace std;
int main() {
    int arr[100] = {10, 20, 30, 40, 50};  // already sorted
    int n = 5; // current size
    int price;
    cout << "Enter new product price: ";
    cin >> price;
    int i;
    for (i = n - 1; i >= 0 && arr[i] > price; i--) {
        arr[i + 1] = arr[i]; // shift right
    }
    arr[i + 1] = price;
    n++;

    cout << "Updated array: ";
    for (int j = 0; j < n; j++) cout << arr[j] << " ";
    return 0;
}
