#include<iostream>
#include <iomanip>
using namespace std;

int square()
{   
    int sq,n;
    
    cout<<"Enter the number for which you want to do the operation"<<endl;
    cin>>n;     
    sq=n*n;
    cout<<"The square of"<<n<<"is"<<sq<<endl;
    return 0;
}

int cube()
{   int cu,n;
 
    cout<<"Enter the number for which you want to do the operation"<<endl;
    cin>>n; 
    cu=n*n*n;
    cout<<"The cube of"<<n<<"is"<<cu<<endl;
    return 0;
}

int factorial()
{   
    int fact=1,n;
    
    cout<<"Enter the number for which you want to do the operation"<<endl;
    cin>>n;     
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    cout<<"The factorial of"<<n<<"is"<<fact<<endl;
    return 0;
}

int sum()
{   int sum,n1,n2;
 
    cout<<"Enter the numbers for which you want to do the operation"<<endl;
    cin>>n1>>n2; 
    sum=n1+n2;
    cout<<"The cube of"<<n1<<"and "<<n2<<"is "<<sum<<endl;
    return 0;
}

int product()
{   int pro,n1,n2;
 
    cout<<"Enter the numbers for which you want to do the operation"<<endl;
    cin>>n1>>n2; 
    pro=n1*n2;
    cout<<"The cube of"<<n1<<"and "<<n2<<"is "<<pro<<endl;
    return 0;
}

int squareroot()
{
    float n,pre=0.00001,next,initial;
    cout<<"enter the number whoes square root you want"<<endl;
    cin>>n;
    initial=n/2;
    if(n<0)
    {
        cout<<"There no squarerrot for this number"<<endl;
    }
    else if (n==0)
    {
        cout<<"Squareroot of zero is zero"<<endl;
    }
    else
    {   while(true)
        {
        next=((initial)+(n/initial))/2;
        if((initial-next)>pre)
        {
       
        initial=next;
        }
      
        else
        { 
          cout << fixed << setprecision(2); // for just 2 decimal
          cout<<"the squreroot is "<<initial<<endl;
          break;
        }
    }
    }
    return 0;
}

int main()
{
int ch;

while (true)
{

cout<<"Enter following";
cout<<"1.Square";
cout<<"2.Cube";
cout<<"3.Squareroot";
cout<<"4.Factorial";
cout<<"5.Sum";
cout<<"6.Product";
cout<<"7.Exit";

cin>>ch;

switch (ch)
{
case 1:
{
    square();
    break;
}
case 2:
{
    cube();
    break;
}
case 3:
{
    squareroot();
    break;
}
case 4:
{
    factorial();
    break;
}
case 5:
{
    sum();
    break;
}
case 6:
{
    product();
    break;
}
case 7:
{
  cout<<"exiting program"<<endl;

  return 0;
}
defualt:
{
    cout<<"Invalid choice entered"<<endl;
    break;
}
}
}

return 0;

}


