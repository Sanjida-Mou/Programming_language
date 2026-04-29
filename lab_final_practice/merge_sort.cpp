#include<iostream>
using namespace std;
void mergeArray(int ara[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int L[n1], R[n2];
    for (int i = 0; i < n1; i++)

        L[i] = ara[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = ara[mid + 1 + j];
    int i = 0, j = 0;
    int k = left;
    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            ara[k] = L[i];
            i++;
        }
        else
        {
            ara[k] = R[j];
            j++;
        }
        k++;
    }
    while (i < n1)
    {
        ara[k] = L[i];
        i++;
        k++;
    }
    while (j < n2)
    {
        ara[k] = R[j];
        j++;
        k++;
    }
}
void mergeSort(int ara[], int left, int right)
{
    if (left >= right)
        return;
    int mid = left + (right - left) / 2;
    mergeSort(ara, left, mid);
    mergeSort(ara, mid + 1, right);
    mergeArray(ara, left, mid, right);
}
int main()
{
    int length;
    cin>>length;
    int ara[length];
    for(int i=0; i<length; i++)
    {
        cin>>ara[i];
    }
    cout<<"Original Array is: \n";
    for(int i=0; i<length; i++)
    {

        cout<<ara[i]<<" ";
    }
    mergeSort(ara, 0, length-1);
    cout<<"\nSorted Array is: \n";
    for(int i=0; i<length; i++)
    {
        cout<<ara[i]<<" ";
    }
}
