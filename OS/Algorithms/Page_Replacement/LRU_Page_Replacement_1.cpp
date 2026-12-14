#include<iostream>
using namespace std;
int main()
{
    int n,f,pages[100],frames[100],last[100];
    int found,faults=0,hits=0,time=0;
    cout<<"enter the number of pages";
    cin>>n;
    cout<<"enter the pages";
    for(int i=0;i<n;i++) cin>>pages[i];
    cout<<"enter the number of frames";
    cin>>f;
    for(int i=0;i<f;i++) { frames[i]=-1; last[i]=0; }

    for(int i=0;i<n;i++)
    {
        time++;                                  // clock ticks every page
        found=0;
        for(int j=0;j<f;j++)
            if(frames[j]==pages[i])
            {
                found=1;
                hits++;
                last[j]=time;                    // used now
            }

        if(found==0)
        {
            int pos=0;                           // frame to replace
            for(int j=0;j<f;j++)
            {
                if(frames[j]==-1) { pos=j; break; }      // empty slot first
                if(last[j]<last[pos]) pos=j;             // older use
            }
            frames[pos]=pages[i];
            last[pos]=time;
            faults++;
        }

        cout<<pages[i]<<" -> ";
        for(int j=0;j<f;j++)
        {
            if(frames[j]==-1) cout<<"- ";
            else cout<<frames[j]<<" ";
        }
        if(found==1) cout<<" Hit"<<endl;
        else cout<<" Miss"<<endl;
    }
    cout<<"page faults="<<faults<<endl;
    cout<<"page hits ="<<hits<<endl;
    cout<<"hit ratio="<<(float)hits/n*100<<"%"<<endl;
}