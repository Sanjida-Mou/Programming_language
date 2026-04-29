#include<iostream>
using namespace std;
int calculateTotal(int n)
{
    if(n==0)
    {
        return 0;
    }
    else{
        return n+calculateTotal(n-1);
    }
}
int main()
{
    int n;
    cout<<"Enter an integer number: ";
    cin>>n;
    cout<<"\nTotal for the first numbers of "<<n<<": "<<calculateTotal(n);
    return 0;
}
