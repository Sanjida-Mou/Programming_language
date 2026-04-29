#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter the length: ";
    cin >> n;

    int profit[n];
    cout << "Enter profit: ";
    for (int i = 0; i < n; i++)
        cin >> profit[i];

    int dp[n + 1][n + 1];

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            dp[i][j] = 0;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
        {
            dp[i][j] = max(dp[i - 1][j], profit[i - 1] + dp[i][j - i]);
        }
    }
    cout << "Maximum value: " << dp[n][n] << endl;
    return 0;
}
