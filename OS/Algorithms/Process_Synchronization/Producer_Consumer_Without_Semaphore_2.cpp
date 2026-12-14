#include <iostream>
using namespace std;

int buffer[5];

int emptySlots = 5;
int full = 0;
int mutex = 1;

int in = 0;
int out = 0;

void producer()
{
    int item;

    if (emptySlots > 0 && mutex == 1)
    {
        mutex = 0;

        cout << "Enter item: ";
        cin >> item;

        buffer[in] = item;
        in = (in + 1) % 5;

        emptySlots--;
        full++;

        cout << "Produced: " << item << endl;

        mutex = 1;
    }
    else
    {
        cout << "Buffer is full!" << endl;
    }
}

void consumer()
{
    if (full > 0 && mutex == 1)
    {
        mutex = 0;

        cout << "Consumed: " << buffer[out] << endl;

        out = (out + 1) % 5;

        emptySlots++;
        full--;

        mutex = 1;
    }
    else
    {
        cout << "Buffer is empty!" << endl;
    }
}

int main()
{
    int op;
    char y = 'y';

    while (y == 'y')
    {
        cout << "\n1. Produce" << endl;
        cout << "2. Consume" << endl;

        cout << "Enter option: ";
        cin >> op;

        switch (op)
        {
            case 1:
                producer();
                break;

            case 2:
                consumer();
                break;

            default:
                cout << "Invalid option!" << endl;
        }
        
        cout << "Buffer: ";
        for (int i = 0; i < full; i++)
        cout << buffer[(out + i) % 5] << " ";
        cout << endl;

        cout << "\nDo you want to continue? (y/n): ";
        cin >> y;
    }

    cout << "Program ended." << endl;

    return 0;
}