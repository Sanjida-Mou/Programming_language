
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
    for(int i=0; i<n; i++)
    {
        cin>>coin[i];
    }
    int dp[n+1][sum+1]
    for(int i=0; i<= n; i++)
    {
        for(int j=0; j<=n; j++)
        {
           if(j==0)
           {
               dp[i][j]=0;
           }
           else if(i==0)
           {
               dp[i][j]=INT_MAX;
           }
           else if(j<coin[i-1]||dp[i][j-coin[i-1]==INT_MAX)
           {
               dp[i][j]=dp[i-1][j];
           }
           else{
            dp[i][j]= Min(dp[i-1][j],1+dp[i][j-coin[i-1]);
           }
        }
    }
