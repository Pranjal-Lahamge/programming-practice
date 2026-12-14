#include<iostream>
using namespace std;

class students 
{
    public :
    int marks[30],total=0;
    char name[20];
    void displaygrades();
    void studentdetails();
};

void students::studentdetails()
{   
    cout<<"Enter the name of student\n";
    cin>>name;
    int m;
    cout<<"Enter the number of subjects\n";
    cin>>m;
    for(int i=0; i<m; i++)
    {
        cout << "Enter marks obtained in Subject " << i+1 << ": ";
        cin >> marks[i];
        total = total + marks[i];
    }

    total = total / m;
}

void students::displaygrades()
{
    cout << name << " Grade: ";

    if(total >= 91 && total <= 100)
        cout << "O";
    else if(total >= 81 && total <= 90)
        cout << "A";
    else if(total >= 71 && total <= 80)
        cout << "B";
    else if(total >= 61 && total <= 70)
        cout << "C";
    else if(total >= 51 && total <= 60)
        cout << "D";
    else if(total >= 41 && total <= 50)
        cout << "Pass";
    else
        cout << "Fail";
}
int main()
{
    int n;
   cout<<"Enter the number of students\n";
   cin>>n;

   students s1[100];
   for(int i=0;i<n;i++)
   {
    cout<<"Ente the details of student s "<<i+1;
    s1[i].studentdetails();
    
   }
   
   for(int i=0;i<n;i++)
   {
    cout<<" the grade of student s "<<i+1;
   s1[i].displaygrades();
   }
   
   return 0;
}