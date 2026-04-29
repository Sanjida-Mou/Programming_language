//count the repeated
/*#include<iostream>
using namespace std;
int main()
{
    int Size,data;
    cout<<"Enter the size of Array:"<<endl;
    cin>>Size;
    int arr[Size];
    cout<<"Enter the elements of Array:";
    for( int i=0; i<Size; i++)
        {
            cin>>arr[i];

        }
    cout<<"Enter the item which want to count:";
    cin>>data;

    int count=0;
    for( int i=0; i<Size; i++)
    {
        if(arr[i]==data){
            count++;
        }
    }
    if(count==0)
    {
        cout<<"NOT";
    }
    else{
        cout<<count;
    }


    return 0;
}*/
#include<iostream>
using namespace std;

int main()
{
    int data,size;
    cout<<"enter the size of array:";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements for array:";

    for(int i=0; i<size;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter the data which you want to count: ";
    cin>>data;
    int count=0;
    for(int i=0; i<size;i++)
    {
        if(arr[i]==data)
        {
            count++;
        }
    }
    if(count==0)
    {
        cout<<"not";
    }
    else{
        cout<<count;
    }
    return 0;
}
