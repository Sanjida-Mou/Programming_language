#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, sum;
    cout << "Enter number of coins: ";
    cin >> n;
    cout << "Enter the expected sum: ";
    cin >> sum;
    int coins[n];
    cout << "Enter coin values: ";
    for (int i = 0; i < n; i++) cin >> coins[i];
    int dp[sum + 1];
    for (int i = 0; i <= sum; i++) {
        dp[i] = INT_MAX;
    }
    dp[0] = 0;

    for (int i = 0; i < n; i++) {
        for (int j = coins[i]; j <= sum; j++) {
            if (dp[j - coins[i]] != INT_MAX) {
                dp[j] = min(dp[j], 1 + dp[j - coins[i]]);
            }
        }
    }
    if (dp[sum] == INT_MAX) {
        cout << "Not possible";
    } else {
        cout <<"sum: "<< dp[sum];
    }
    return 0;
}


