#include<iostream>
using namespace std;
int n,f,pages[100],frames[10],found,hit=0,miss=0;

void input()
{
    cout<<"enetr the numbe rof pages"<<endl;
    cin>>n;
    cout<<"Enter the pages\n";
    for(int i=0;i<n;i++)
    {
       cin>>pages[i];
    }

    cout<<"enetr the number of frames"<<endl;
    cin>>f;
    for(int j=0;j<f;j++)
    {
        frames[j]=-1;
    }

}

void display(int i)
{
    cout<<pages[i]<<"\t";
    for(int j=0;j<f;j++)
    {
        if(frames[j]==-1)
        {
            cout<<"-\t";
        }
        else
        cout<<frames[j]<<"\t";
    }
    if(found==0)
    {
        cout<<"Miss"<<endl;
    }
    else{
        cout<<"Hit\n";
    }
}

void reset()
{
  hit=0;
  miss=0;
  for(int j=0;j<n;j++)
  {
    frames[j]=-1;
  }
}

void result()
{
    cout<<"Total hit are "<<hit<<endl<<"Total miss are "<<miss<<endl;
    cout<<"HIT percentage "<<(float)hit/n*100<<endl<<"miss percentage "<<(float)miss/n*100<<endl;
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
               miss++;
            
        }
        display(i);
    }

}

void lru()
{
  int pos=0,last[10]={0},time=0;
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
    hit++;
    }

    
    display(i);
  }
  

}

void optimal()
{
    reset();
int pos=0,next[100];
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
        if(frames[j]==pages[k])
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
    
    miss++;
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