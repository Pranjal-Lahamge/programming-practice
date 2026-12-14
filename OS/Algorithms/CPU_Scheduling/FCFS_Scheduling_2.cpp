#include<iostream>
using namespace std;

void fcfs(int n ,int at[100],int bt[100],int ct[100],int tat[100],int wt[100],int pid[100],
  float &totaltat, float  &totalwt)
{
  

  //input of at and bt
  for (int i=0;i<n;i++)
  {
    cout<<"Enter the arrival time and burst time for the process "<<i+1<<endl;
    cin>>at[i]>>bt[i];
    if(at[i] <0 || bt[i]<=0)
    {
        cout<<"Invalid values entered"<<endl;
        break;
    }
    pid[i]=i+1;
  }

  //sort according to at

  for(int i=0;i<n;i++)
  {
    for(int j=i+1;j<n;j++)
    {
        if(at[i] > at[j] || (at[i] == at[j] && pid[i] > pid[j]))
        {
            swap(at[i],at[j]);
            swap(bt[i],bt[j]);
            swap(pid[i],pid[j]);
        }
    }
  }

  //calculations

  wt[0]=0;
  ct[0]=bt[0]+at[0];
  tat[0]=ct[0]-at[0];
  totalwt += wt[0];
  totaltat += tat[0];

  for(int i=1 ; i<n;i++)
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

    totalwt+=wt[i];
    totaltat+=tat[i];
  }
  cout<<"avg tat is "<<totaltat/n <<endl << "Avg wt is"<<totalwt/n<<endl;
}

int main()
{   
    int n ;
    int at[100],bt[100],ct[100],tat[100],wt[100],pid[100];
    float totaltat=0, totalwt=0;
    cout<<"enter the number of process"<<endl;
    cin>>n;
    
    fcfs(n,at,bt,ct,tat,wt,pid,totaltat,totalwt);

    cout<<"\nGantt Chart\n";
    
    for(int i=0;i<n;i++)
    { 
      if(i>0 && (ct[i-1]<at[i]))
      {
        cout<<"| Ideal";
      }

      cout<<"| p "<<pid[i];

    }
    
    cout<<" |\n";
    cout<<at[0];
    for(int i=0;i<n;i++)
    { 
      
      if(i<n-1 && (ct[i]<at[i+1]))
      {
        cout<<"        "<<at[i+1];
      }
      
      cout<<"    "<<ct[i];
      
    }

    cout<<"\t\t table\t\t"<<endl;
    cout<<"pid\tat\tbt\tct\twt\ttat\n";
    for(int i=0;i<n;i++)
    {
        cout<<"P"<<pid[i]<<"\t"
        <<at[i]<<"\t"
        <<bt[i]<<"\t"
        <<ct[i]<<"\t"
        <<wt[i]<<"\t"
        <<tat[i]<<"\t"<<endl;
    }

    return 0;
}