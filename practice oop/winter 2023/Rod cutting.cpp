#include <bits/stdc++.h>
using namespace std;
int Max(int a, int b) {
    if(a >= b) {
        return a;
    }
    return b;
}
int main() {
    int n;
    cout << "Enter the length: ";
    cin >> n;
    int profit[n];
    cout << "Enter profit: ";
    for (int i = 0; i < n; i++)
        cin >> profit[i];
    int dp[n + 1][n + 1];

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
             if(i==0)
             {
                 dp[i][j]=0;
             }
             else if(j==0)
             {
                dp[i][j]=0;
             }
             else
                if (i <= j) {
                dp[i][j] = Max(dp[i - 1][j], profit[i - 1] + dp[i][j - i]);
            } else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    cout << "Maximum value: " << dp[n][n] << endl;
    return 0;
}

