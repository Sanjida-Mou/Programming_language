#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];

    cout << "Enter elements:\n";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    cout << "Original array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    int elementToDelete;
    cout<<"Enter removing element's position:"<<endl;
    cin>>elementToDelete;

    for (int i = elementToDelete; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    size--;
    cout<<"After deleting the size of array is : "<<size<<endl;


    cout << "Array after deleting element: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}


