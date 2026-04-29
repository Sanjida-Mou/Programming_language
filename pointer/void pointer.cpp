#include <iostream>
using namespace std;
void increase(void* data, int ptrsize)
{
   if(ptrsize==sizeof(char))
   {
       char* ptrchar;
       ptrchar=(char*)data;
       ptrchar++;
       cout<<"*data point of char"<<"\n";
   }
   else if(ptrsize==sizeof(int))
   {
       int* ptrint;
       ptrint=(int*)ptrint;
       ptrint++;
       cout<<"*data point of int"<<"\n";
   }

}
void demo()
{
    char c = 'x';

    int i = 10;
    increase(&c, sizeof(c));
    cout << "The new value of c is: " << c << "\n";
    increase(&i, sizeof(i));
    cout << "The new value of i is: " << i << "\n";
}
int main()
{
    demo();
}
