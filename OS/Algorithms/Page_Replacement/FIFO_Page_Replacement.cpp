#include<iostream>
using namespace std;

int main()
{
    int pages[100],frames[100],fault=0,hit=0,found,pos=0,n,f;

    cout<<"Enter the number pages"<<endl;
    cin>>n;
    cout<<"Enter the pages";
    for(int i=0;i<n;i++)
    {
    cin>>pages[i];
    }
    cout<<"Enter the number of frames "<<endl;
    cin>>f;
    
    for(int i=0;i<f;i++)
    {
        frames[i]=-1;
    }
    for(int i=0;i<n;i++)
    {
        found=0;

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
            frames[pos]=pages[i];
            pos=(pos+1)%f;
            fault++;
        }
        
    
        cout<<pages[i]<<"---> ";
        for(int j=0;j<f;j++)
        {
            if(frames[i]==-1)
            {
            cout<<"-";
            }
            else
            {
              cout<<frames[j]<<" ";
            }

            
       }
            if(found==1)
            {
                cout<<"HIT"<<endl;
            }
            else{
                cout<<"miss\n";
            }
    }

    cout<<"Pages faults are "<<fault<<endl<<"Pages hit are "<<hit<<endl;
    cout<<"Percentage of pages hit is "<<(float)hit/n*100<<endl<<"Percentage of pages miss is "<<(float)fault/n*100<<endl;
    return 0;
}
