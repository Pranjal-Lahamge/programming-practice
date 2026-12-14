/* Name Pranjal Vijay Lahamge
  Div c
  Branch Computer Engineering

Program 6: Calculate Area and Perimeter of a Rectangle
This program accepts the length and width of a rectangle to calculate both its Area (length × width) and Perimeter 
(2 × (length + width)).
 */

#include <iostream>
using namespace std;
int main() 
{   
double length, width; 
cout << "the length of the rectangle: " << endl ;  
cin >> length;
cout << "the width of the rectangle: " << endl ;  
cin >> width;        
double area = length * width;    
double perimeter = 2 * (length + width);    
cout << "\n--- Rectangle Dimensions ---" << endl;       
cout << "Area: " << area << " square units" << endl;
cout << "Perimeter: " << perimeter << " units" << endl;        
return 0;
}

/* output:

the length of the rectangle: 
5
the width of the rectangle: 
4

--- Rectangle Dimensions ---
Area: 20 square units
Perimeter: 18 units

  */

