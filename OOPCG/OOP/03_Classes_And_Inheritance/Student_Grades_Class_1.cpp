
#include <iostream>
using namespace std;

class student
{
    int *marks;
    int n;
    int total;
    char name[20];

public:
    void readmarks();
    void displaygrades();
};

void student::readmarks()
{
    cout << "Enter the name of student: ";
    cin >> name;

    cout << "Enter number of subjects: ";
    cin >> n;

    marks = new int[n];
    total = 0;

    for(int i=0; i<n; i++)
    {
        cout << "Enter marks obtained in Subject " << i+1 << ": ";
        cin >> marks[i];
        total = total + marks[i];
    }

    total = total / n;
}

void student::displaygrades()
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

    cout << endl;

    delete[] marks;
}

int main()
{
    int students;

    cout << "Enter number of students: ";
    cin >> students;

    student s1[100];

    for(int i=0; i<students; i++)
    {
        cout << "\nEnter details of Student " << i+1 << endl;
        s1[i].readmarks();
    }

    cout << "\n------ STUDENT GRADES ------\n";

    for(int i=0; i<students; i++)
    {
        s1[i].displaygrades();
    }

    return 0;
}
