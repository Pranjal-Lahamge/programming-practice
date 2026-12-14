/*Name Pranjal Vijay Lahamge
  Div c
  Branch Computer Engineering

Program 2: Arithmetic Operations
This program takes two numeric inputs from the user and performs fundamental arithmetic operations: addition, 
subtraction, multiplication, and division. */

#include <iostream>
using namespace std;
int main() {    
double num1, num2;       
cout << "Enter first number: ";    
cin >> num1;    
cout << "Enter second number: ";    
cin >> num2;        
cout << "\n--- Results ---" << endl;    
cout << "Addition ( + ): " << num1 + num2 << endl;    
cout << "Subtraction ( - ): " << num1 - num2 << endl;    
cout << "Multiplication ( * ): " << num1 * num2 << endl;        
if (num2 != 0) {        
               cout << "Division ( / ): " << num1 / num2 << endl;    
               }
else {        
      cout << "Division ( / ): Error! Division by zero is undefined." << endl;    
     }        
return 0;
}
/* output
Enter first number: 8
Enter second number: 4

--- Results ---
Addition ( + ): 12
Subtraction ( - ): 4
Multiplication ( * ): 32
Division ( / ): 2*/