#include<iostream>
using namespace std;

int n;
int buffer[100],mutex=1,full=0,emptyslots,in=0,out=0,item;

void producer()
{
   if(mutex==1 && emptyslots>0)
   {
    mutex=0;
    cout<<"Enter the item to produce\n";
    cin>>item;
    buffer[in]=item;
    in=(in+1)%n;
    emptyslots--;
    full++;
    cout<<"Produced item"<<item<<endl;
    mutex=1;
  }
  
   else
   {
    cout<<"Buffer is full\n";
   }

}

void consume()
{
    if(mutex==1 && full>0)
    {   
        mutex=0;
        item=buffer[out];
        cout<<"The item consumed: "<<item<<endl;
        out=(out+1)%n;
        emptyslots++;
        full--;
    }
    else
    {
        cout<<"Buffer is empty\n"<<endl;
    }
}
int main()
{
    cout<<"Enter the capacity of the buffer\n";
    cin>>n;
    
    emptyslots=n;
    int ch;

    while(true)
    {
        cout<<"Enter your choice\n1.Produce\n2.consume\n3.Exit "<<endl;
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
                consume();  
                
                break;
            }
            case 3:
            {
                cout<<"The program is executed"<<endl;
                return 0;
                break;
            }
            default:
            {
              cout<<"Wrong option entered"<<endl;
            }
        }
        
        cout<<"Buffer\n";
        for(int i=0;i<full;i++)
        {
            cout<<buffer[(out+i)%n]<<" ";
        }
        cout<<"\n";
    }

}