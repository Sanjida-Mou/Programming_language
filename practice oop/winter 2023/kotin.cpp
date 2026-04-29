#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int sizeOfArray;
    cout << "Enter array size : ";
    cin >> sizeOfArray;
    int Array[sizeOfArray];
    cout << "Enter array value :"<<endl;

    for (int i = 0; i < sizeOfArray; i++)
    {
        cin >> Array[i];
    }
    cout << "Print the Array value is : ";
    for (int i = 0; i < sizeOfArray; i++)
    {
        cout << Array[i] << " ";
    }
    vector<int> vectorArray;
    for (int i = 0; i < sizeOfArray; i++)
    {
        vectorArray.push_back(Array[i]);
    }
    cout << "\nPrint the vectorArray value after push_back is:: ";
    for (int i = 0; i < sizeOfArray; i++)
    {
        cout << vectorArray[i] << " ";
    }

    cout << "\nOriginal Vector values: ";
    for (int i = 0; i < vectorArray.size(); i++)
    {
        cout << vectorArray[i] << " ";
    }

    vectorArray.pop_back();

    cout << "\nVector after pop_back(): ";
    for (int i = 0; i < vectorArray.size(); i++)
    {
        cout << vectorArray[i] << " ";
    }
    cout << endl;

    return 0;
}
