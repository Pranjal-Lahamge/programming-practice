#include<iostream>
using namespace std;
class vehical{
    public:
    int milage;
    int price;
void getvehical()
{
    cout<<"enter the milage ";
    cin>>milage;
    cout<<"enter the price ";
    cin>>price;
}
void DisplayVehical()
{
    cout<<"milage of a vehical is="<<milage<<endl;
    cout<<"price of vehical ="<<price<<endl;
}
};
class car:public vehical{
public:
int OC,warenty,SC;
string fuel;
void getCar()
{
    getvehical();
    cout<<"enter the ownership cost";
    cin>>OC;
    cout<<"Enter the warenty of a vehical";
    cin>>warenty;
    cout<<"enter the sitting capacity";
    cin>>SC;
    cout<<"Enter the Fuel type";
    cin>>fuel;
}
void DisplayCar()
{
    cout<<"Ownership cost ="<<OC<<endl;
    cout<<"Warenty ="<<warenty<<"years"<<endl;
    cout<<"sitting capacity ="<<SC<<endl;
    cout<<"fuel type ="<<fuel<<endl;
    DisplayVehical();
}

};
class bike:public vehical{
    public:
    int numCy,numGe,tank;
    string CT,WT;
void getbike()
{
    getvehical();
    cout<<"enter the number of cylinders";
    cin>>numCy;
    cout<<"enter the number of gear";
    cin>>numGe;
    cout<<"cooling type";
    cin>>CT;
    cout<<"enter the wheel type ";
    cin>>WT;
    cout<<"enter the size of fuel tank";
    cin>>tank;
}
void displayBike()
{
    cout<<"The number of cylinder are ="<<numCy<<endl;
    cout<<"Number of gear ="<<numGe<<endl;
    cout<<"cooling type is "<<CT<<endl;
    cout<<"Wheel type is "<<WT<<endl;
    cout<<"size of fuel tank ="<<tank<<endl;
    DisplayVehical();
}
};
class Audi:public car{
    public:
int model;
void getAudi()
{
    cout<<"enter the model "<<endl;
    cin>>model;
    getCar();
}
void displayAudi()
{
    cout<<"The model of Audi ="<<model<<endl;
    DisplayCar();
}
};
class ford:public car{
    public:
    int model;
 void getFord()
 {
    cout<<"enter the model of ford"<<endl;
    cin>>model;
    getCar();
 }
 void DisplayFord(){
    cout<<"The model of ford is ="<<model<<endl;
    DisplayCar();
    
 }   
};
class bajaja :public bike{
    public:
    int MT;
    void getbajaja()
    {
        cout<<"Enter the make type"<<endl;
        cin>>MT;
        getbike();
    }
    void DisplayBajaja()
    {
        cout<<"The make typa is"<<MT<<endl;
        displayBike();

    }
};
class TVS : public bike{
    public:
    int MT;
    void getTVS()
    {
        cout<<"Enter the make type"<<endl;
        cin>>MT;
        getbike();
    }
    void DisplayTVS()
    {
        cout<<"The make type is "<<MT<<endl;
        displayBike();
    }

};
int main()
{
    class Audi a;
    class ford f;
    class bajaja b;
    class TVS t;

    cout<<"Enter the details of Audi";
    a.getAudi();
    cout<<"Enter the details of ford";
    f.getFord();
    cout<<"enter the details of bajaja";
    b.getbajaja();
    cout<<"enter the details of TVS";
    t.getTVS();

    cout<<"\t\tDETAILS OF AUDI\t\t"<<endl;
    a.displayAudi();
    cout<<"\t\tDETAILS OF FORD\t\t"<<endl;
    f.DisplayFord();
    cout<<"\t\tDETAILS OF BAJAJA\t\t"<<endl;
    b.DisplayBajaja();
    cout<<"\t\tDETAILS OF TVS\t\t"<<endl;
    t.DisplayTVS();


}

