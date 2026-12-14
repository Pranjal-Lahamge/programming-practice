/* Name Pranjal Vijay Lahamge
  Div c
  Branch Computer Engineering

Program 5: Check Positive, Negative, or Zero
This program classifies an input number into one of three distinct categories: positive, negative, or zero.
*/

#include <iostream>
using namespace std;
int main() 
{    
double num;        
cout << "Enter any number: ";    
cin >> num;        
if (num > 0) 
{        
cout << num << " is a POSITIVE number." << endl;   
} 
else if (num < 0) 
{        
cout << num << " is a NEGATIVE number." << endl;    
} 
else 
{
cout << "The number is ZERO." << endl;    
}        
return 0;
}

/* output 

Enter any number: 3
3 is a POSITIVE number.

Enter any number: -6
-6 is a NEGATIVE number.

Enter any number: 0
The number is ZERO.

*/