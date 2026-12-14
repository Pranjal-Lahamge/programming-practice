/*Name Pranjal Vijay Lahamge
  Div c
  Branch Computer Engineering

Program 4: Check Even or Odd Number
This program determines whether an integer entered by the user is even or odd using the modulus operator (%).
  */

#include <iostream>
using namespace std;
int main() 
{    
int num;        
cout << "Enter an integer: ";   
cin >> num;        
if (num % 2 == 0) 
{        
    cout << num << " is an EVEN number." << endl;    
} 
else 
{        
    cout << num << " is an ODD number." << endl;    
}        
return 0;
}
/* output 

Enter an integer: 2
2 is an EVEN number.

Enter an integer: 3
3 is an ODD number.
*/