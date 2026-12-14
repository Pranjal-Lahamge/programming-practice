#include<iostream>
using namespace std;

int main()
{
    int n,m,alloc[100][100],max[100][100],need[100][100],avail[100],safe[100],finish[100]={0},count=0;

    cout<<"enetr the mak number of process\n";
    cin>>n;
    cout<<"enetr the numbe rof resources\n";
    cin>>m;

    cout<<"Enter the allocation matrix\n";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>alloc[i][j];
        }
    }

    cout<<"Enter the max matrix\n";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>max[i][j];
        }
    }

    cout<<"Enter the available recourse matrix\n";
    for(int j=0;j<m;j++)
    {
        cin>>avail[j];
    }
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }


    
    while(count<n)
    {
        bool found =false;
        for(int i=0;i<n;i++)
        {   
            
            if (finish[i]==0)
         {
            int j;
            for(j=0;j<m;j++)
            {
              if(need[i][j]>avail[j])
              {
                break;
              }  
            }

            if(j==m)
            {
                for(int k=0;k<m;k++)
                {
                    avail[k]=alloc[i][k]+avail[k];  
                }
                safe[count]=i;
                count++;
                finish[i]=1;
                found=true;
            }
         }

        }
        if(found=false)
        {
            break;
        }
    }

//print

    if(count==n)
    {   
        cout<<"Process is in safe state\n";
        for(int i=0;i<n;i++)
        {
            cout<<"P"<<safe[i]<<" ";
        }
        cout<<endl;
    }
    
    else 
    {
       cout<<"process is not in safe state\n";
    }
    return 0;
}