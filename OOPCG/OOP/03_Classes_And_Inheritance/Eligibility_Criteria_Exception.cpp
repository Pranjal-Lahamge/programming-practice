#include<iostream>
#include<string>
using namespace std;

int main()
{
    int age;
    float income;
    string city, vehicle;

    cout<<"Enter your age: ";
    cin>>age;

    cout<<"Enter your monthly income: ";
    cin>>income;

    cout<<"Enter your city: ";
    cin>>city;

    cout<<"Do you have a 4-wheeler? (Yes/No): ";
    cin>>vehicle;

    try
    {
        if(age<18 || age> 55)
        {
            throw " age creiteria does not match\n";
        }
            if(income < 50000 || income > 100000)
        {
            throw "Income criteria not satisfied";
        }

        if(city != "Pune" && city != "Mumbai" &&
           city != "Bangalore" && city != "Chennai")
        {
            throw "City criteria not satisfied";
        }

        if(vehicle != "Yes" && vehicle != "yes")
        {
            throw "4-wheeler criteria not satisfied";
        }

        cout<<"\nAll conditions satisfied!";
    }
    

    catch ( const char* msg)
    {
        cout<<"\nexecption"<<msg<<endl;
    }
    
    return 0;
}