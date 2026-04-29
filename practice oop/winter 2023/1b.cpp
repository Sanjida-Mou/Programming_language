#include<iostream>
using namespace std;
class Number
{
private:
    int num;
public:
    Number(int x)
    {
        num=x;
    }
    Number()
    {
        num=0;
    }
    shownumber()
    {
        cout<<""<<num<<endl;
    }
};
int main()
{
    Number obj1,obj2(10);
    cout<<"Showing obj1"<<endl;
    obj1.shownumber();
    cout<<"showing obj2"<<endl;
    obj2.shownumber();
    return 0;
}
