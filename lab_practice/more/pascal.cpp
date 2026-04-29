#include <iostream>
using namespace std;

int binomialCoeff(int n, int r) {
    int res = 1;
    if (r > n - r)
        r = n - r;
    for (int i = 0; i < r; i++) {
        res *= (n - i);
        res /= (i + 1);
    }
    return res;
}

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int space = 0; space < n - i - 1; space++)
            cout << " ";

        for (int j = 0; j <= i; j++)
            cout << binomialCoeff(i, j) << " ";

        cout << endl;
    }

    return 0;
}

