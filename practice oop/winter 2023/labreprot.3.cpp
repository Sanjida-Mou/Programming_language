//practice problem 1
#include <iostream>
using namespace std;

int main() {
    int Size;
    cout<<"Enter the size of the array:";
    cin>>Size;

    int arr[Size];
    cout<<"Enter the elements of array:"<<endl;
    for (int i = 0; i < Size; i++)
    {
        cin>>arr[i];
    }
    Size = sizeof(arr) / sizeof(arr[0]);
    int x, index = -1;

    cout << "Enter the element to search: ";
    cin >> x;

    for (int i = 0; i < Size; i++) {
        if (arr[i] == x) {
            index = i;
            break;
        }
    }

    if (index != -1) {
        cout << "Element found at index: " << index << endl;
    } else {
        cout << "-1" << endl;
    }

    return 0;
}

