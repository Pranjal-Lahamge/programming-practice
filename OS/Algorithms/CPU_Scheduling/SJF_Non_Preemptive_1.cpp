#include<iostream>
using namespace std;

int main()
{
    int n, pid[20], at[20], bt[20], ct[20], tat[20], wt[20];
    float totalWt = 0, totalTat = 0;

    cout << "Enter number of processes: ";
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        pid[i] = i + 1;
        cout << "P" << pid[i] << " arrival time and burst time: ";
        cin >> at[i] >> bt[i];
        ct[i] = 0;                   // 0 means not finished yet
    }

    int time = 0, count = 0;
    while(count < n)
    {
        int pick = -1, minBt = 9999;
        for(int i = 0; i < n; i++)
        {
            if(ct[i] == 0 && at[i] <= time && bt[i] < minBt)
            {
                minBt = bt[i];
                pick = i;
            }
        }

        if(pick == -1)
        {
            time++;                  // nobody arrived, CPU idle
        }
        else
        {
            time = time + bt[pick];
            ct[pick] = time;
            tat[pick] = ct[pick] - at[pick];
            wt[pick] = tat[pick] - bt[pick];
            totalWt = totalWt + wt[pick];
            totalTat = totalTat + tat[pick];
            count++;
        }
    }

    // arrange processes in the order they were executed (sort by completion time)
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(ct[j] < ct[i])
            {
                swap(ct[j], ct[i]);
                swap(at[j], at[i]);
                swap(bt[j], bt[i]);
                swap(pid[j], pid[i]);
                swap(tat[j], tat[i]);
                swap(wt[j], wt[i]);
            }
        }
    }

    cout << "\t\tGantt chart\t\t\n";

    for(int i = 0; i < n; i++)
    {
       if((i==0 && at[i]>0) || (i>0 && ct[i-1]<at[i]))
        {
            cout<<"|Ideal";
        }
        cout<<"| P"<<pid[i];
    }
    cout<<"|\n";
    cout<<"0";

    for(int i = 0; i < n; i++)
    {
       if((i==0 && at[i]>0) || (i>0 && ct[i-1]<at[i]))
        {
            cout<<"   "<<at[i];
        }
        cout<<"   "<<ct[i];
    }
    cout<<"\n";

    cout << "\t\tTable\t\t\n";
    cout << "PID\tAT\tBT\tCT\tWT\tTAT\t\n";
    for(int i = 0; i < n; i++)
    {
        cout<<"P"<<pid[i]<<"\t"<<at[i]<<"\t"<<bt[i]<<"\t"<<ct[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<"\n";
    }

    cout << "Avg tat is " << totalTat / n << "\n" << "Avg wt is " << totalWt / n << "\n";
    return 0;
}