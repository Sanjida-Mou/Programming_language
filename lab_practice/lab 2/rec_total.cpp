#include <iostream>
using namespace std;
int sumN(int n) {
    if (n == 0)
        return 0;
    return n + sumN(n - 1);
}
int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    cout << "Sum of first " << n << " numbers = " << sumN(n) << endl;
    return 0;
}
