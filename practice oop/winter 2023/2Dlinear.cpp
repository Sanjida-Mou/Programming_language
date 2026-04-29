//find missing nunmber
#include<iostream>
using namespace std;
int main()
{
    int Size,data;
    cout<<"Enter the size of Array:"<<endl;
    cin>>Size;
    int arr[Size];
    cout<<"Enter the elements of Array:"<<endl;
    for( int i=0; i<Size; i++)
        {
            cin>>arr[i];

        }
    int index;
    for(int i=)
    int value=arr[0];
    cout<<"The missing elements:";
    int i=0;
    while(arr[Size-1]!=value)
    {
        if(arr[i]!=value)
        {
            cout<<value;
        }
        else if(arr[i]==value)
        {
            i++;
        }
        value++;

    }
    return 0;
}
