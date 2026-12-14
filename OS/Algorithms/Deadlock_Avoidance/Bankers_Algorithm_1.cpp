#include<iostream>
using namespace std;
int main()
{
    int n,m,alloc[100][100],max[100][100],need[100][100],avail[100],safe[10],count=0,finish[100]={0};
    cout<<"Enter the number of process"<<endl;
    cin>>n;
    cout<<"enter the number of resource\n";
    cin>>m;
    cout<<"Enter alloactaion matrix"<<endl;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>alloc[i][j];
        }
    }

    cout<<"Enter max matrix"<<endl;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>max[i][j];
        }
    }

    cout<<"Enter available resouces quantity"<<endl;

    for(int j=0;j<m;j++)
    {
        cin>>avail[j];
    }

    //need matrix

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }
    
    while(count<n)
    {
         bool found=false;
        for(int i=0;i<n;i++)
        {   
           
            if(finish[i]==0)
            {
                int j;
                for(j=0;j<m;j++)
                {
                    if(avail[j]<need[i][j])
                    {
                        break;
                    }
                }
                if(j==m)
                {   
                   
                    for(int k=0;k<m;k++)
                    {
                       avail[k]+=alloc[i][k];
                    }
                    safe[count]=i;
                    count ++;
                    found=true;
                    finish[i]=1;

                }
            }
          
        }
        if(found==false)
            {
                break;
            }  
    }

    if(count==n)
    {
        cout<<"process is in safe sequence\n";
        for(int i=0;i<n;i++)
        {
            cout<<"P"<<safe[i]<<" ";
        }
        cout<<"\n";
    }
    
    else{
        cout<<"process was not in safe case"<<endl;
    }

    return 0;
}