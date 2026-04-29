#include <iostream>
using namespace std;
int main()
{
    int Array[50]={1, 2, 3, 4};
    int n=4;
    cout<<"Original array: "<<endl;
    for(int i=0; i<n; i++)
        cout<< Array[i]<<" ";
    int item1 = 0;
    if(n<50)
    {
        for(int i=n; i>0; i--)
        {
            Array[i]=Array[i-1];
        }
        Array[0]=item1;
        n++;
    }
    cout<<"\nAfter inserting "<<item1<<" at first: "<<endl;
    for(int i=0; i<n; i++)
        cout<< Array[i] <<" ";
    int item2 = 5;
    if (n<50)
    {
        Array[n]=item2;
        n++;
    }
    cout<<"\nAfter inserting "<<item2<<" at last: "<<endl;
    for(int i=0; i<n; i++)
        cout<<Array[i]<<" ";
    int pos=4;
    int item3=7;
    if(n<50)
    {
        for(int i=n; i>pos; i--)
        {
            Array[i]=Array[i-1];
        }
        Array[pos]=item3;
        n++;
    }
    cout<<"\nAfter insert element at "<<pos<<" no position: "<<endl;
    for(int i=0; i<n; i++)
        cout<<Array[i] <<" ";
    return 0;
}
