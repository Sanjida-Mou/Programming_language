#include <iostream>
using namespace std;
int main ()
{
int numbers[5];
//int numbers[5] = { 1, 2, 3, 4, 5 };
int * p;
p = numbers; *p = 10;
p++;
p = &numbers[2];
p = numbers + 3;
p = numbers; *(p+4) ;
for (int n=0; n<5; n++)
cout << numbers[n] << ", ";
return 0;
}
