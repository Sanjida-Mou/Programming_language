/*#include <iostream>
using namespace std;
int main()
{
int num = 10;
// assigning null in case we dont use pointer
int* ptr = NULL;
ptr = &num;
// checking if the pointer is in use or not
if (ptr == NULL) {
cout << "No value is pointed";
}
else {
cout << "The value pointed is " << *ptr;
}
return 0;
}*/
#include <iostream>
using namespace std;int main()
{
// Initializing a 2D array
int arr[3][4] = { { 1, 2, 3, 4 },
{ 5, 6, 7, 8 },
{ 9, 10, 11, 12 } };

int(*ptr)[4];
// Assigning the base address of the 2D array to the
// pointer
ptr = arr;
// Loop to iterate through each element of the 2D array
for (int i = 0; i < 3; ++i) {
for (int j = 0; j < 4; ++j) {
cout << ptr[i][j] << " ";
}
cout << endl;
}
return 0;
}
