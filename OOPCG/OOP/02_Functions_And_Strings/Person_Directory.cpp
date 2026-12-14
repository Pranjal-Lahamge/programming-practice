
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

int main()
{
    string name[50], address[50], head[50];
    string telephone[50], mobile[50];
    int n;

    cout<<"Enter the number of persons\n";
    cin>>n;

    cin.ignore();

    for(int i=0; i<n; i++)
    {
        cout<<"\nEnter the details of person\n "<<i+1<<endl;

        cout<<"Enter name of person:\n ";
        getline(cin,name[i]);

        cout<<"Enter address: ";
        getline(cin,address[i]);

        cout<<"Enter telephone number with STD code (enter - if unavailable): \n";
        getline(cin,telephone[i]);

        cout<<"Enter mobile number (enter - if unavailable): \n";
        getline(cin,mobile[i]);

        cout<<"Enter head of the family: \n";
        getline(cin,head[i]);
    }

    for(int i=0; i<n; i++)
    {
        cout<<"\n----- PERSON "<<i+1<<" DIRECTORY -----\n";

        cout<<"Name: "<<name[i]<<endl;
        cout<<"Address: "<<address[i]<<endl;
        cout<<"Telephone Number: "<<telephone[i]<<endl;
        cout<<"Mobile Number: "<<mobile[i]<<endl;
        cout<<"Head of the Family: "<<head[i]<<endl;
    }

    string searchName;
    int found=0;

cout<<"\nEnter name to search: ";
getline(cin,searchName);

for(int i=0; i<n; i++)
{
    if(name[i]==searchName)
    {
        cout<<"\nRecord Found!";
        cout<<"\nName: "<<name[i];
        cout<<"\nAddress: "<<address[i];
        cout<<"\nTelephone Number: "<<telephone[i];
        cout<<"\nMobile Number: "<<mobile[i];
        cout<<"\nHead of the Family: "<<head[i]<<endl;

        found=1;
    }
}

if(found==0)
{
    cout<<"Person not found!";
}


    return 0;
}
