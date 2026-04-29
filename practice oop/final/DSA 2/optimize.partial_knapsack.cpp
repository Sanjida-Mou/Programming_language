#include <bits/stdc++.h>
using namespace std;

struct Item
{
    int item_no;
    float weight, profit, perweight_profit;
};

bool Compare(const Item &a, const Item &b)
{
    return a.perweight_profit > b.perweight_profit;
}
int main()
{
    int n, c;
    cout << "Enter the capacity: ";
    cin >> c;
    cout << "Enter the number of items: ";
    cin >> n;

    Item arr[n];
    cout << "Enter the weight and profit: \n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].weight >> arr[i].profit;
        arr[i].item_no = i + 1;
        arr[i].perweight_profit = arr[i].profit / arr[i].weight;
    }
    sort(arr, arr + n, Compare);
    float cw = 0, cp = 0;
    float taken_item[n] = {0};
    for (int i = 0; i < n; i++)
    {
        if (cw >= c) break;

        if (arr[i].weight <= c - cw)
        {
            cw += arr[i].weight;
            cp += arr[i].profit;
            taken_item[i] = 1;
        }
        else
        {
            float wl = c - cw;
            cw += wl;
            cp += (arr[i].perweight_profit * wl);
            taken_item[i] = wl / arr[i].weight;
            break;
        }
    }
    cout << "\nTaken Items:\n";
    for (int i = 0; i < n; i++)
    {
        if (taken_item[i] > 0)
        {
            if (taken_item[i] == 1)
                cout << "Item " << arr[i].item_no << " (Fully taken)\n";
            else
                cout << "Item " << arr[i].item_no << " (" << taken_item[i] * 100 << "% taken)\n";
        }
    }
    cout << "\nTotal weight used: " << cw << endl;
    cout << "Total profit gained: " << cp << endl;
    return 0;
}
