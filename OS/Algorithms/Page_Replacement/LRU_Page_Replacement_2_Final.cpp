#include<iostream>
using namespace std;

int main()
{
    int pages[100],frames[10],hit=0,fault=0,time=0,last[100],pos,n,f,found;

    cout<<"Enter the number of pages"<<endl;
    cin>>n;
    cout<<"Enter the pages"<<endl;
    for(int i=0;i<n;i++)
    {
       cin>>pages[i];
    }

    cout<<"Enter the number of frames"<<endl;
    cin>>f;
    for(int i=0;i<f;i++)
    {
        frames[i]=-1;
        last[i]=0;
    }

    cout<<"pages\tframes\t\tstatus\n";
    for(int i=0;i<n;i++)
    {
        time++;
        found=0;                         // reset for every page

        for(int j=0;j<f;j++)             // hit check
        {
            if(frames[j]==pages[i])
            {
                found=1;
                hit++;
                last[j]=time;
            }
        }

        if(found==0)                     // miss, after the loop
        {
            pos=0;
            for(int j=0;j<f;j++)
            {
                if(frames[j]==-1)
                {
                    pos=j;               // empty slot
                    break;
                }
                if(last[j]<last[pos])
                {
                    pos=j;
                }
            }
            frames[pos]=pages[i];        // after the search loop
            last[pos]=time;
            fault++;
        }

        cout<<pages[i]<<"\t";            // print inside main loop
        for(int j=0;j<f;j++)
        {
            if(frames[j]==-1) cout<<" - \t";
            else cout<<frames[j]<<" \t ";
        }
        if(found==0) cout<<"Miss"<<endl;
        else cout<<"HIT"<<endl;
    }

    cout<<"Pages faults are "<<fault<<endl<<"Pages hit are "<<hit<<endl;
    cout<<"Percentage of pages hit is "<<(float)hit/n*100<<endl<<"Percentage of pages miss is "<<(float)fault/n*100<<endl;
    return 0;
}