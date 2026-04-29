//Linear
#include<iostream>
using namespace std;
int main()
{
    int Size,data;
    cout<<"Enter the size of an array: "<<endl;
    cin>>Size;
    int arr[Size];
    cout<<"Enter the array: "<<endl;

    for(int i=0;i<Size;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter data which want to find: "<<endl;
    cin>>data;
    for(int i=0;i<Size;i++)
    {
        if(arr[i]=data){
            cout<<"Found";
              break;
        }
        else {
            cout<<"Not found";
        }
    }
    return 0;
}
