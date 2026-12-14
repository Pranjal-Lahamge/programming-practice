#include<iostream>
#include<string>
using namespace std;

int main()
{
    string name;
    cout<<"Enter the full name"<<endl;
    getline(cin,name);

    for(int i=0; i<name.length(); i++) 
    {   
        int j;
        if (i==0)
        {
            cout<<name[i]<<". ";
        }
        else if(name[i] ==' ')
        {
          for ( j=i+1;j<name.length();j++)
          {
            if (name[j]==' ')
            {
                cout<<name[i+1]<<". ";
                break;
            }

          }
            if(j==name.length())
            {
                for(int k=i+1;k<name.length();k++)
                {
                cout<<name[k];
                }
                break;
            }
          
        }
    }

 return 0;
}