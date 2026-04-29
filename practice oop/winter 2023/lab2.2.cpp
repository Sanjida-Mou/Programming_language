#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string A, T;
    vector<int> foundIndex;

    cout << "Enter the main string: ";
    getline(cin, A);
    cout << "Enter the pattern to search: ";
    getline(cin, T);

    for (int i = 0; i <= A.length() - T.length(); i++) {
        bool flag = false;
        for (int j = 0; j < T.length(); j++) {
            if (T[j] != A[i + j]) {
                flag = true;
                break;
            }
        }

        if (!flag) {
            foundIndex.push_back(i);
        }
    }

    if (foundIndex.empty()) {
        cout << "Pattern not found." << endl;
    } else {
        cout << "Pattern found at index: ";
        for (int index : foundIndex) {
            cout << index << " ";
        }
        cout << endl;
    }

    return 0;
}

