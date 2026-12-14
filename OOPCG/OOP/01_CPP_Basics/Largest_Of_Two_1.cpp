/* Name Pranjal Vijay Lahamge
   Div c
   Branch Computer Engineering

Program 3: Find the Largest of Two Numbers
This program demonstrates conditional logic using if-else statements to compare two numbers and output the 
larger value.

*/

#include <iostream>
using namespace std;
int main() {    
double num1, num2;        
cout << "Enter two numbers to compare: ";    
cin >> num1 >> num2;        
if (num1 > num2) 
{        
cout << "The largest number is: " << num1 << endl;   
} 
else if (num2 > num1)
{        
cout << "The largest number is: " << num2 << endl;    
} 
else {        
cout << "Both numbers are equal." << endl;    
}        
return 0;}

/* output

Enter two numbers to compare: 64 32
The largest number is: 64

*/