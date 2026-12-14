#include<iostream>
using namespace std;

int n,f,pages[100],frames[100],hit=0,fault=0,found=0;

void input()
{   
    cout<<"Enter the number of pages"<<endl;
    cin>>n;
    cout<<"Enter the pages\n";
    for(int i=0;i<n;i++)
    {
      cin>>pages[i];
    }
    
    cout<<"Enter the number of frames\n";
    cin>>f;
    for(int i=0;i<f;i++)
    {
      frames[i]=-1;
    }
}

void display(int i)
{
  cout<<pages[i]<<"\t";
  for(int j=0;j<f;j++)
  {
     if(frames[j]==-1)
     {
        cout<<"-"<<"\t";
     }
     else
     {
        cout<<frames[j]<<"\t";
     }
  }

  if(found==0)
  {
    cout<<"MISS"<<endl;
  }
  else
  {
    cout<<"Hit"<<endl;
  }
}

void reset()
{
    hit=0;
    fault=0;
    for(int i=0;i<f;i++)
        frames[i]=-1;
}

void result()
{
    cout<<"The total number of hit is "<<hit<<endl<<"The total number of miss is "<<fault<<endl;
    cout<<"Percentage of hit is "<<(float)hit/n*100<<endl<<"Percentage of miss is "<<(float)fault/n*100<<endl;
}

void fifo()
{ 
   reset();
   int pos=0;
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
    display(i);
   }
}

void lru()
{
  reset();
  int pos=0;
  int last[100]={0},time;
  time=0;
  for(int i=0;i<n;i++)
  { 
    found=0;
    time++;
   
    for(int j=0;j<f;j++)
    {
        if(frames[j]==pages[i])
        {
            found=1;
            hit++;
            last[j]=time;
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
        if(last[j]<last[pos])
        {
            pos=j;
        }
       
        }
        frames[pos]=pages[i];
        last[pos]=time;
        fault++;
       }
    display(i);
  }
}
void optimal()
{
  reset();
  int pos=0;
  int next[100];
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
            if(next[j]>next[pos])
            {
                pos=j;
            }
            
        }
        frames[pos]=pages[i];
        fault++;
    }
    display(i);
   
  }
}

int main()
{
    
    int ch;
    while(true)
    {
        cout<<"Enter your choice\n"
            << "1.FIFO\n"<<"2.LRU\n"<<"3.Optimal\n 4.Exist";
        cin>>ch;

        switch(ch)
        {
           case 1:
           {
            input();
            cout<<"Pages\tframes\t\tstaus\n";
            fifo();
            result ();
            break;
           }
           case 2:
           {
             input();
             cout<<"Pages\tframes\t\tstaus\n";
             lru();
             result ();
             break;
           }
           case 3:
           {
            input();
            cout<<"Pages\tframes\t\tstaus\n";
            optimal();
            result ();
            break;
           }
           case 4:
           {
            cout<<"The program ended\n";
            return 0;
           }
           default:
           {
            cout<<"Enter the rong choice\n";
           }

        }
    }
    return 0;
}