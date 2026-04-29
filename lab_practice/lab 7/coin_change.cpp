#include <bits/stdc++.h>
using namespace std;
int Min(int a, int b)
{
    return (a <= b) ? a : b;
}

int main() {
    int n, sum;
    cout << "Enter number of coins: ";
    cin >> n;

    cout << "Enter the sum: ";
    cin >> sum;

    int coins[n];
    cout << "Enter coin values: ";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    int dp[n + 1][sum + 1];

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= sum; j++) {

            if (j == 0) {
                dp[i][j] = 0;
            }
            else if (i == 0) {
                dp[i][j] = INT_MAX;
            }
            else if (j < coins[i - 1] || dp[i][j - coins[i - 1]] == INT_MAX) {
                dp[i][j] = dp[i - 1][j];
            }
            else {
                dp[i][j] = Min(dp[i - 1][j], 1 + dp[i][j - coins[i - 1]]);
            }
        }
    }
    if (dp[n][sum] == INT_MAX) {
        cout << "Not possible";
    } else {
        cout << "Minimum number of coins: " << dp[n][sum];
    }

    return 0;
}
