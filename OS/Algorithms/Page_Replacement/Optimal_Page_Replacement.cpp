#include<iostream>
using namespace std;
int main()
{
    int n,f,frames[10],pages[100],fault=0,hit=0,pos=0,found=0,next[100];

    cout<<"enetr the number of pages"<<endl;
    cin>>n;
    cout<<"enter the pages"<<endl;

    for(int i=0;i<n;i++)
    {
    cin>>pages[i];
    }
    
    cout<<"enter the number of frames"<<endl;
    cin>>f;

    for(int j=0;j<f;j++)
    {
        frames[j]=-1;
    }

    cout<<"\tPage\t\tFrames\t\tstatus"<<endl;
    for(int i=0;i<n;i++)
    {   found=0;
        for(int j=0;j<f;j++)
        {
            if(frames[j]==pages[i])
            {
                found=1;
                hit++;
            }
        }

        if(found==0)
        {   
            pos=0;
            for(int j=0;j<f;j++)
            {
              if(frames[j]==-1)
              {
                pos=j;
                break;
              }
              next[j]=n;
              for(int k=i+1;k<n;k++)
              {
                if(pages[k]==frames[j])
                {
                    next[j]=k;
                    break;
                }
              }
                
              if(next[pos]<next[j])
              {
                pos=j;
              }
              
              
            }
            frames[pos]=pages[i];
            fault++;
        }

        cout<<pages[i]<<"\t";
        for(int j=0;j<f;j++)
        {
          if(frames[j]==-1) cout<<"-\t";
          else
          cout<<frames[j]<<"\t";
        }

        if(found==0)
        cout<<"miss\n";
        else
        cout<<"hit\n";
    }
    cout<<"Pages faults are "<<fault<<endl<<"Pages hit are "<<hit<<endl;
    cout<<"Percentage of pages hit is "<<(float)hit/n*100<<endl<<"Percentage of pages miss is "<<(float)fault/n*100<<endl;
    return 0; 
}