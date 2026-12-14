#include <iostream>
using namespace std;

int main()
{
    int n, at[10], bt[10], ct[10], tat[10], wt[10], pid[10];
    float tootaltat = 0, totalwt = 0;

    cout << "Enter the number of process\n";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter arival and burst time of process" << i << endl;
        cin >> at[i] >> bt[i];
        pid[i] = i + 1;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (at[j] < at[i])
            {
                swap(at[j], at[i]);
                swap(bt[j], bt[i]);
                swap(pid[j], pid[i]);
            }
        }
    }

    int time = 0;
    for (int i = 0; i < n; i++)
    {
        if (time < at[i])
        {
            time = at[i];
        }

        time += bt[i];
        ct[i] = time;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
    }

    cout << "\n\nGantt Chart:\n\n";

    for (int i = 0; i < n; i++)
    {
       if((i==0 && at[i]>0) || (i>0 && ct[i-1]<at[i]))
            cout << "|  IDLE  ";

        cout << "|  P" << pid[i] << "  ";
    }
    cout << "|\n";

    cout << at[0];

    for (int i = 0; i < n; i++)
    {
        if((i==0 && at[i]>0) || (i>0 && ct[i-1]<at[i]))
            cout << "      " << at[i];

        cout << "      " << ct[i];
    }
    cout << endl;

    return 0;
}