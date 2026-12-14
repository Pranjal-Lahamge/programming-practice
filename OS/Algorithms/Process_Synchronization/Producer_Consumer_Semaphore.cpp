#include<iostream>
using namespace std;

int n;
int buffer[100],mutex=1,full=0,emptyslots,in=0,out=0,item;

int wait(int s)
{
    return s-1;
}

int signal(int s)
{
    return s+1;
}

void producer()
{
    if(mutex==1 && emptyslots>0)
    {
        mutex=wait(mutex);
        cout<<"Enter the item\n";
        cin>>item;
        buffer[in]=item;
        in=(in+1)%n;
        emptyslots=wait(emptyslots);
        full=signal(full);
        mutex=signal(mutex);
    }

    else
    {
       cout<<"Buffer is full"<<endl;
    }
}

void consume()
{
    if(mutex==1&&full>0)
    {
        mutex=wait(mutex);
        item=buffer[out];
        out=(out+1)%n;
        full=wait(full);
        emptyslots=signal(emptyslots);
        mutex=signal(mutex);
    }
    else{
        cout<<"buffer is empty"<<endl;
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
        
        cout<<"Buffer"<<endl;
        cout<<"[";
        for(int i=0;i<full;i++)
        {
            cout<<buffer[(out+i)%n]<<" ";
        }
        cout<<"]\n";
    }

}