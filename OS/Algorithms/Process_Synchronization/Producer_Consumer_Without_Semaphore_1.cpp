#include<iostream>
using namespace std;

int n,buffer[100],emptyslots,full=0,mutex=1,in=0,out=0,item;

void producer()
{
  if(mutex==1 && emptyslots>0)
  { 
    mutex=0;
    cout<<"Enter the item to produce\n";
    cin>>item;
    
    buffer[in]=item;
    cout<<"Produced item is "<<item<<endl;
    in=(in+1)%n;
    emptyslots--;
    full++;
    mutex=1;
  }

  else{
    cout<<"Buffer is full\n";
  }
}

void consumer()
{
  if(mutex==1 && full>0)
  { 
    mutex=0;
    item=buffer[out];
    cout<<"Consumed item is "<<item<<endl;
    out=(out+1)%n;
    full--;
    emptyslots++;
    mutex=1;
  }

  else
  {
    cout<<"Buffer is empty";
  }
}

int main()
{
  
    cout<<"Enter the capacity of buffer "<<endl;
    cin>>n;
    emptyslots=n;

    int ch;

    while(true)
    {
        cout<<"Enter your choice \n1.produce\n2.consume\n3.exist\n ";
        cin>>ch;

        switch(ch)
        {
          
            case 1:
            {
                producer();
                break;
            }
            case 2:
            {
                consumer();
                break;

            }
            case 3:
            {
              cout<<"Program executed sucessfully\n";
              return 0;
              
            }
            default :
            {
                cout<<"Enter the wrong choice\n";
                break;
            }
        }

        cout<<"Buffer"<<endl;
        cout<<"[ ";
        for(int i=0;i<full;i++)
        {
            cout<<buffer[(out+i)%n]<<" ";
        }
        cout<<" ]\n";
    }

    return 0;
}