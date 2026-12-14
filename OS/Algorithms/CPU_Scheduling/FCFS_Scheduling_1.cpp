#include<iostream>
using namespace std;
int main()
{
float n;
int bt[100],at[100],ct[100],wt[100],pid[100],tat[100];
float totaltat=0,totalwt=0;

cout<<"Enter the number of process"<<endl;
cin>>n;

cout<<"Enter the arrival time and brust time for the process"<<endl;
for(int i=0;i<n;i++)
{
    cout<<"Enter the arival time for process p"<<i<<endl;
    cin>>at[i];
    cout<<"Enter the burst time for process p"<<i<<endl;
    cin>>bt[i];
    if(at[i] <0 || bt[i]<=0)
    {
        cout<<"invalid input entered";
        return 0;
    }
    pid[i]=i;
}

for (int i=0 ; i<n ; i++)
{
    for (int j=i+1;j<n;j++)
    {  
        int temp;
        if(at[i]>at[j])
        {
           temp=at[i];
           at[i]=at[j];
           at[j]=temp;

           temp=bt[i];
           bt[i]=bt[j];
           bt[j]=temp;

           temp=pid[i];
           pid[i]=pid[j];
           pid[j]=temp;


        }
    }
}

ct[0]=bt[0]+at[0];
wt[0]=0;
tat[0]=ct[0]-at[0];
totalwt += wt[0];
totaltat += tat[0];

for (int i=1;i<n;i++)
{ 
    if(ct[i-1]<at[i])
    {
        ct[i]=at[i]+bt[i];
    }
    
    else
    {
        ct[i]=ct[i-1]+bt[i];
    }

    wt[i]=ct[i]-at[i]-bt[i];
    tat[i]=ct[i]-at[i];

    totalwt += wt[i];
    totaltat += tat[i];
}

 
   cout<<"\n\nGanttChart\n\n"<<endl;

   for(int i=0;i<n;i++)
   {
    cout<<"| p"<<pid[i]<<" ";
   }
   cout<<"|\n";

   cout<<at[0];

   for (int i=0 ; i<n ;i++)
   {
    cout<<"    "<<ct[i];
   }

   cout<<"\n\npid\tat\tbt\tct\ttat\twt\n";
   for(int i=0;i<n;i++)
   {
     cout<<"p"<<pid[i]<<"\t"
     <<at[i]<<"\t"
     <<bt[i]<<"\t"
     <<ct[i]<<"\t"
     <<tat[i]<<"\t"
     <<wt[i]<<"\t"<<endl;
   }

   cout<<"Avg tat is "<< totaltat/n <<endl;
    cout<<"Avg wt is "<< totalwt/n <<endl;

   
   return 0;
}

   




