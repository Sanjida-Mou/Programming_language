#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int arr[]={10,20,-20,-10,100,-50};
    int k=3;
    int n=sizeof(arr)/sizeof(arr[0]);
    int max_sum=INT_MIN;
    for(int i=0;i<n-k+1;i++)
    {
        int current_sum=0;
        for(int j=0;j<k;j++)
          {
            current_sum=current_sum+arr[i+j];
          }
        max_sum=max(current_sum,max_sum);
     }
    cout<<max_sum;
    return 0;
}
