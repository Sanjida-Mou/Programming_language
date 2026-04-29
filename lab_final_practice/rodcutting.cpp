#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
     cin>>n;
     int profit[n];
     for(int i; i<n; i++)
     {
         cin>>profit[i];
     }
     int dp[n+1][n+1];
     for(int i=0; i<=n; i++)
     {
         for(int j=0; j<=n; j++)
         {
            dp[i][j]=0;
         }
     }
      for(int i=0; i<=n; i++)
     {
         for(int j=0; j<=n; j++)
         {
             dp[i][j]=max(dp[i-1][j],profit[i-1]+dp[i][j-i]);
         }
     }
     cout<<dp[n][n];
}
