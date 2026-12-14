#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
   int n,at[10],bt[10],ct[10],wt[10],tat[10],pid[10];
   float totaltat=0;
   float totalwt=0;

   cout<<"Enter the numbe of process\n";
   cin>>n;

   for(int i=0;i<n;i++)
   {
    cout<<"enetr the arrival time nd burst time fo rprocess"<<i+1<<endl;
    cin>>at[i]>>bt[i];
    pid[i]=i+1; 
    ct[i]=0;
   }

   int count=0;
   int time=0;
   while(count<n)
   {
    int pick=-1,minbt=999;
    for(int i=0;i<n;i++)
    {
        if(bt[i]<minbt && ct[i]==0 && at[i]<=time )
        {   
            minbt=bt[i];
            pick=i;
        }
    }
    if(pick==-1)
    {
        time++;
    }
    else{
    time+=bt[pick];
    ct[pick]=time;
    tat[pick]=ct[pick]-at[pick];
    wt[pick]=tat[pick]-bt[pick];
    totaltat+=tat[pick];
    totalwt+=wt[pick];
    count++;

    }
   }

   //sort by ct;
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
                swap(wt[j], wt[i]);
                swap(tat[j], tat[i]);
            }
        }
    }

    cout<<"\t\tGantt Chart\t\t\n";
   for(int i=0;i<n;i++)
   {
    if((i==0 && at[i]>0)||(i>0 && ct[i-1]<at[i]))
    {
        cout<<"|Idel";
    }
    cout<<"| P"<<pid[i];
   }
   cout<<"|\n";

   cout<<"0";

   for(int i=0;i<n;i++)
   {
    if((i==0 && at[i]>0)||(i>0 && ct[i-1]<at[i]))
    {
        cout<<"    "<<at[i];
    }
    cout<<"   "<<ct[i];
   }
   cout<<"|\n";

   cout<<"\t\tTable\t\t\n";

   cout<<"PID\tAT\tBT\tCT\tWT\tTAT\t\n";
   for(int i=0;i<n;i++)
   {
    cout<<"P"<<pid[i]<<"\t"<<at[i]<<"\t"<<bt[i]<<"\t"<<ct[i]<<"\t"<<wt[i]<<"\t"<<tat[i]<<"\t\n";
   }

   cout<<"avg tat is"<<totaltat/n<<endl<<"avg wt is "<<totalwt/n<<endl;


   return 0;
}