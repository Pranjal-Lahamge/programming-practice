#include <iostream>
using namespace std;
int main()
{
    float num1, num2;
    int repeat;
    cout << "enter the number 1" << endl;
    cin >> num1;
    cout << "enter the number 2" << endl;
    cin >> num2;
    int ch;
    do
    {

        cout << "Enter number according to operation you want\n 1 for addition\n 2 for substraction\n3 for division\n4 for product\n 5 for squareroot\n 6 for factorial" << endl;
        cin >> ch;
        switch (ch)
        {
        case 1:
            cout << "Addition of number is " << num1 + num2 << endl;
            break;
        case 2:
            cout << "Substraction of number is " << num1 - num2 << endl;
            break;
        case 3:
            if (num2 != 0)
            {
                cout << "division is " << num1 / num2 << endl;
            }
            else
            {
                cout << "invalid inputs for divison" << endl;
            }
            break;
        case 4:
            cout << "product is " << num1 * num2 << endl;
            break;
        case 5:
            for (float i = 1; i < num1; i++)
            {
                if (num1 / i == i)
                {
                    cout << "Square root of num1 is" << i << endl;
                }
            }
            for (float i = 1; i < num2; i++)
            {
                if (num2 / i == i)
                {
                    cout << "Square root of num2 is" << i << endl;
                }
            }
            break;
        case 6:
            int fact = 1, fact2 = 1;
            int i, j;
            for (i = 1; i <= num1; i++)
            {
                fact = fact * i;
            }
            cout << "factorial of num1 is " << fact << endl;
            for (j = 1; j <= num2; j++)
            {
                fact2 = fact2 * j;
            }
            cout << "factorial of num2 is " << fact2 << endl;
            break;
        }
        cout << "want to repeat enter 1 \n want to stop enter 0" << repeat << endl;
        cin >> repeat;

    } while (repeat == 1);
}
