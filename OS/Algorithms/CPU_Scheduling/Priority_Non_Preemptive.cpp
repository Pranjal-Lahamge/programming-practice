#include <iostream>
using namespace std;

int main()
{
    int n, at[10], bt[10], ct[10], tat[10], wt[10], pid[10],pr[10];
    float totaltat = 0, totalwt = 0;

    cout << "Enter the number of process\n";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter arival,burst time and priority of process" << i+1 << endl;
        cin >> at[i] >> bt[i]>>pr[i];
        pid[i] = i + 1;
        ct[i]=0;
    }

    int time=0 ;
    int count=0;
    

    while(count<n)
    {  
        int pick=-1,minpr=99999;
       for(int i=0;i<n;i++)
       {
        if(ct[i]==0 && at[i]<=time && pr[i]<minpr)
        {
            minpr=pr[i];
            pick=i;
        }
      }
        if(pick==-1)
        {
            time++;
        }
        else
        {
            time+=bt[pick];
            ct[pick]=time;
            tat[pick]=ct[pick]-at[pick];
            wt[pick]=tat[pick]-bt[pick];
            totalwt+=wt[pick];
            totaltat+=tat[pick];
            count++;
        
        
        }
       
    }

    //sorthing acordint to ct

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ct[j] < ct[i])
            {
                swap(at[j], at[i]);
                swap(bt[j], bt[i]);
                swap(pid[j], pid[i]);
                swap(ct[j], ct[i]);
                swap(tat[j], tat[i]);
                swap(wt[j], wt[i]);
                swap(pr[j], pr[i]);
            }
        }
    }
 
    cout<<"\t\tGantt Chart\t\t\n";

    for(int i=0;i<n;i++)
    {
        if((i==0 && at[i]>0) || (i>0 && ct[i-1]<at[i]))
        {
            cout<<"|Ideal";
        }
        cout<<"|P"<<pid[i];

    }
    cout<<"|\n";
    
    cout<<0;
    for(int i=0;i<n;i++)
    {
        if((i==0 && at[i]>0) || (i>0 && ct[i-1]<at[i]))
        {
            cout<<"   "<<at[i];
        }
        cout<<"  "<<ct[i];

    }
    cout<<"\n";

    
    cout<<"\t\tTable\t\t\n";
    cout<<"PID\tAT\tBT\tPR\tCT\tWT\tTAT\t\n";
    for(int i=0;i<n;i++)
    {
        cout<<"P"<<pid[i]<<"\t"<<at[i]<<"\t"<<bt[i]<<"\t"<<pr[i]<<"\t"<<ct[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<"\n";
    }

    cout<<"Avg tat is "<<totaltat/n<<"\n"<<"Avg wt is "<<totalwt/n<<"\n";


    return 0;
}