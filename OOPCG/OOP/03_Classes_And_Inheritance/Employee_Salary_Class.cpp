
#include<iostream>
using namespace std;

class Employee
{
    int salary;
    int hours;

    public:
    void getInfo(int s, int h);
    void AddSal();
    void AddWork();
    void display();
};

void Employee::getInfo(int s, int h)
{
    salary = s;
    hours = h;
}

void Employee::AddSal()
{
    if(salary < 50000)
    {
        salary = salary + 10000;
    }
}

void Employee::AddWork()
{
    if(hours > 6)
    {
        salary = salary + 1000;
    }
}

void Employee::display()
{
    cout<<"Final Salary: Rs. "<<salary;
}

int main()
{   
    int n;
    cout<<"enter the numebr of employess\n";
    cin>>n;
    Employee e1[100];
    int salary, hours;

    for(int i=0;i<n;i++)
    {
    cout<<"Enter employee salary: ";
    cin>>salary;

    cout<<"Enter number of working hours per day: ";
    cin>>hours;

    e1[i].getInfo(salary, hours);

    e1[i].AddSal();
    e1[i].AddWork();

    cout<<"\n";
    e1[i].display();
    }
    return 0;
}
