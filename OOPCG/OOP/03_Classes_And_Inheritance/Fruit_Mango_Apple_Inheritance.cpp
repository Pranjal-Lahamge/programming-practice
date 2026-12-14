
#include<iostream>
using namespace std;

class fruits
{
   public:
   int total;
   int a,m;
   void total_fruits(int a,int m);
};

void fruits :: total_fruits(int a,int m)
{   
    
    cout<<"total fruits are "<<a+m<<endl;;
}

class mango : public fruits
{  
    public:
    void totalmangoes();
   
};

void mango :: totalmangoes()
{
    cout<<"Enter the number of mangoes \n";
    cin>>m;

cout<<"Total number of mangoes "<<m<<endl;
}

class apple : public fruits
{  
   public:
   int a;
   void totalapples();
   
};

void apple :: totalapples()
{
cout<<"Enter the number of apple\n";
cin>>a;
cout<<"Total number of apples "<<a<<endl;
}


int main()
{
    fruits fr;
    apple ap;
    mango mo;
    
     mo.totalmangoes();
     ap.totalapples();

     mo.total_fruits(ap.a, mo.m);


    return 0;
}