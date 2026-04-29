#include<iostream>
using namespace std;
int main()
{
    int ara[1000];
    for(int i=0;i<1000;i++)
    {
        ara[i];
    }
    //for(int i=0;i<1000;i++)
    //{
      //  cout<<ara[i]<<" ";
    //}

    int item_to_search=550;
    int flag=0, step_linear=0;

    for(int i=0;i<1000;i++)
    {
        step_linear++;
        if(ara[i]==item_to_search)
        {
            flag=1;
            cout<<"Found";
            break;
        }
    }
    step_linear--;
    if(flag==0){
        cout<<"Not Found";
    }
    cout<<endl<<"Step count for linear search: "<<step_linear<<endl;

    int low=0, high=999,mid;
    int step_binary=0;
    while(low<=high){
        step_binary++;
        mid=(low+high)/2;
        if(ara[mid]==item_to_search){
            cout<<"Found";
            flag=1;
            break;
        }
        else if(ara[mid]=item_to_search){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }

    if(flag==0){
        step_binary--;
        cout<<"Not Found";
    }
    cout<<endl<<"Step count for binary search: "<<step_binary;






    return 0;
}
