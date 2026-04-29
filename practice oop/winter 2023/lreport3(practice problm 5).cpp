//practice problem 5
#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter the value of n: ";
    cin >> n;

    int arr[n - 1];

    cout << "Enter " << n - 1 << " numbers (range 1 to " << n << "): ";
    for (int i = 0; i < n - 1; i++)
    {
        cin >> arr[i];
    }


    bool found[n + 1] = {false};


    for (int i = 0; i < n - 1; i++)
    {
        found[arr[i]] = true;
    }


    int missing = -1;
    for (int i = 1; i <= n; i++)
    {
        if (!found[i])
        {
            missing = i;
            break;
        }
    }

    cout << "The missing number is: " << missing << endl;

    return 0;
}

