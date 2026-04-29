#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct job
{
    int id, deadline, profit;
};

bool compare(job a, job b)
{
    return a.profit > b.profit;
}

int main()
{
    int n;
    cout << "Enter Number of jobs: ";
    cin >> n;

    vector<job> Job(n);
    cout << "Enter jobs (id deadline profit): " << endl;

    for(int i = 0; i < n; i++)
    {
        cin >> Job[i].id >> Job[i].deadline >> Job[i].profit;
    }

    sort(Job.begin(), Job.end(), compare);

    int time;
    cout << "Enter Time: ";
    cin >> time;

    int schedule[time];
    for(int i = 0; i < time; i++)
    {
        schedule[i] = -1;
    }

    int total_profit = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = Job[i].deadline - 1; j >= 0; j--)
        {

            if (j >= time)
            {
                continue;
            }

            if (schedule[j] == -1)
            {
                schedule[j] = Job[i].id;
                total_profit += Job[i].profit;
                break;
            }
        }
    }

    cout << "\nTotal Profit: " << total_profit << endl;
    cout << "Scheduled Jobs: ";

    for(int i = 0; i < time; i++)
    {
        cout << schedule[i] << " ";
    }
    cout << endl;

    return 0;
}
