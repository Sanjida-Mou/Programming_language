#include <bits/stdc++.h>
using namespace std;

struct Item {
    int item_no;
    int weight, profit;
};

int Max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int n, c;
    cout << "Enter the capacity: ";
    cin >> c;
    cout << "Enter the number of items: ";
    cin >> n;

    Item arr[n];
    cout << "Enter the weight and profit: \n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i].weight >> arr[i].profit;
        arr[i].item_no = i + 1;
    }

    int dp[n + 1][c + 1];

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= c; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            } else if (arr[i - 1].weight > j) {
                dp[i][j] = dp[i - 1][j];
            } else {
                dp[i][j] = Max(dp[i - 1][j], arr[i - 1].profit + dp[i - 1][j - arr[i - 1].weight]);
            }
        }
    }

    cout << "\nMaximum Profit: " << dp[n][c] << endl;

    cout << "Selected items: ";
    int w = c;
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            cout << "Item " << arr[i - 1].item_no << " ";
            w -= arr[i - 1].weight;
        }
    }
    cout << endl;

    return 0;
}

