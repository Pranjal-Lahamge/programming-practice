# include<iostream>
using namespace std;
int main()
{
 int n;

 cout<<"Enter the number of process you want"<<endl;
 cin>>n;
int process[n],AT[n],BT[n],CT[n],TAT[n],WT[n],avgWT,avgTAT;
 // Taking input of AT,BT.
 for (int i=0;i<n;i++)
 {
cout<<"Enter details the of process "<<i+1<<endl;
cout<<"Process Id"<<endl;
cin>>process[i];
cout<<"Enter the AT and BT for process id "<<process[i]<<endl;
cin>>AT[i]>>BT[i];
 }
for(int i=0;i<n-2;i++)
{  for (int j=0;j<n-i-2;j++)
    {
    if(AT[j]>AT[j+1])
    {
        swap(AT[j],AT[j+1]);
        swap(BT[j],BT[j+1]);
        swap(process[j],process[j+1]);
    }
}
}
cout<<"Sorted Process id"<<endl;
for (int i=0; i<n;i++)
{   
    cout<<process[i]<<endl;
}
cout<<"Sorted AT"<<endl;
for (int i=0; i<n;i++)
{
    cout<<AT[i]<<endl;
}
 cout<<"Sorted BT"<<endl;
for (int i=0; i<n;i++)
{
   
    cout<<BT[i]<<endl;
}
    

CT[0] = AT[0] + BT[0];
WT[0]=0;

for (int i = 1; i < n; i++)
{
    
        CT[i] = CT[i-1] + BT[i];
    

    WT[i] = CT[i] - AT[i] - BT[i];
   
}

for(int i=0;i<n;i++)
{
    cout<<"Waiting time for process "<<process[i]
<<" is "<<WT[i]<<"and CT is "<<CT[i]<<endl;
}
}