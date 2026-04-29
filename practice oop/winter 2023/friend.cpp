/*#include<iostream>
using namespace std;
class bus;
class car
{
private:
    int passenger;
    int speed;
public:
    car(int p,int s)
    {
        passenger=p;
        speed=s;

    }
     friend int sp_speed(car c,bus b);
};
class bus
{
private:
    int weight;
    int speed;
public:
    bus(int w,int sp)
    {
        weight=w;
        speed=sp;
    }
    friend int sp_speed(car c, bus b);
};
int sp_speed(car c,bus b)
{
    return c.speed-b.speed;
}
int main()
{
    int x;
    car c1(10,20);
    bus b1(22,110);
    x=sp_speed(c1,b1);
    cout<<"comparing c1 and b1:"<<endl;
    if(x<0)
    {
        cout<<"bus is faster than car"<<endl;
    }
    if(x=0)
    {
        cout<<"car and bus has same speed"<<endl;
    }
    if(x>0)
    {
        cout<<"car is faster than bus"<<endl;
    }
    return 0;

}*/
# include <iostream >
using namespace std ;
class B1
{
int a;
public :
B1( int x) { a = x; }
int geta () { return a; }
};
// Inherit direct base class .
class D1 : public B1
{
int b;
public :
D1( int x, int y) : B1(y) // pass y to B1
{
b = x;
}
int getb () { return b; }
};
// Inherit a derived class and an indirect base .
class D2 : public D1
{
int c;
public :
D2( int x, int y, int z) : D1(y, z) // pass args to D1
{
c = x;
}
void show ()
{
cout << geta () << " " << getb () << " ";
cout << c << "\n";
}
};
int main ()
{
D2 ob (1, 2, 3);
ob. show ();
// geta () and getb () are still public here
cout << ob. geta () << " " << ob. getb () << "\n";
return 0;
}
