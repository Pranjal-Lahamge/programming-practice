#include<iostream>
#include<math.h>
#include<iomanip>
using namespace std;

void squareroot(int n)
{
   if(n<0)
   {
    cout<<"Squareroot does not exist for negative number\n";
   }
   else if(n==0) 
   {
      cout<<"squareroot of zero is zero\n";
   }
   else{
      
   float initial=n/2;
   float next;
   float error=0.00001;
   
   while (true)
   {
        next=((initial)+(n/initial))/2;
        if(fabs(next-initial)>error)
        {
            initial=next;
        }
        else
        {
            cout<<fixed<<setprecision(3);
            cout<<"the sqaureroot of"<<n<<"is "<<initial;
            break;
        }
   }
   }

}

int main()
{
    squareroot(64);
    squareroot(100);
    squareroot(34);
    cout<<"\n"<<sqrt(88);
    return 0;
}