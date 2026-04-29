#include <iostream>
#include <string>

using namespace std;

int main() {
    string A, T;
    int comparisonCount = 0;
    bool flag;

    cout << "Enter the main string: ";
    getline(cin, A);
    cout << "Enter the pattern to search: ";
    getline(cin, T);

    for (int i = 0; i <= A.length() - T.length(); i++) {
        flag = false;
        for (int j = 0; j < T.length(); j++) {
            comparisonCount++;
            if (T[j] != A[i + j]) {
                flag = true;
                break;
            }
        }

        if (!flag) {
            cout << "Pattern found after " << comparisonCount << " comparisons." << endl;
            break;
        }
    }

    return 0;
}


