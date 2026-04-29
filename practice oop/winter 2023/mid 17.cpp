#include<iostream>
using namespace std;
class A
{
    int x;
public:
    A(int a)
    {
        x=a;
        cout<<x<<endl;
    }
    ~A()
    {
       cout<<"Destructing A"<<endl;
    }

};
class B: public A
{
    int y;
public:
    B(int a,int b):A(a)
    {
        y=b;
        cout<<y<<endl;
    }
    ~B()
    {
        cout<<"Destructing B"<<endl;
    }

};
class C: public B
{
    int z;
public:
    C(int a,int b,int c):B(a,b)
    {
        z=c;
        cout<<z<<endl;
    }
    ~C()
    {
        cout<<"Destructing C"<<endl;
    }

};
int main()
{
    C obj(112,220,510);
}
