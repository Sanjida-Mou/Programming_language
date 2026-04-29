#include<iostream>
using namespace std;
void swaping(int &a, int &b)
{
    int t=a;
    a=b;
    b=t;
}
int partitioning(int arr[],int start,int End)
{
    int pivot=arr[End];
    int index=start-1;
    for(int j=start;j<=End-1;j++){
        if(arr[j]<pivot){
            index++;
            swaping(arr[index],arr[j]);
        }
    }
    index++;
    swaping(arr[index],arr[End]);
    return index;
}
void quickSort(int arr[],int start,int End)
{
    if(start<End)
    {
        int pivot=partitioning(arr,start,End);
        quickSort(arr,start,pivot-1);
        quickSort(arr,pivot+1,End);
    }
}
int main()
{
    int len;
    cout<<"Enter the length of an array: ";
    cin>>len;
    int arr[len];
    for(int i=0;i<len;i++)
    {
        cin>>arr[i];
    }
    cout<<"Given array: ";
    for(int i=0;i<len;i++)
    {
        cout<<arr[i]<<" ";
    }
    quickSort(arr,0,len-1);
    cout<<"\nQuick Sort Array: ";
    for(int i=0;i<len;i++){
        cout<<arr[i]<<" ";
    }
}
