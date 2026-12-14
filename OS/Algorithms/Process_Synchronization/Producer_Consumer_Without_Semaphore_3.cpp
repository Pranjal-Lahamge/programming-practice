
#include<iostream>
using namespace std;

// Function to display the current buffer
void displayBuffer(int buffer[], int n, int out, int full_slot)
{
    cout << "\nCurrent Buffer: ";

    if(full_slot == 0)
    {
        cout << "Empty";
    }
    else
    {
        for(int i = 0; i < full_slot; i++)
        {                 
            cout << buffer[(out + i) % n] << " ";
        }
    }

    cout << endl;
}

int main()
{
    int n;

    cout << "Enter the max capacity of buffer: ";
    cin >> n;

    if(n <= 0)
    {
        cout << "Invalid buffer capacity!" << endl;
        return 0;
    }

    int* buffer = new int[n];

    int empty_slot = n;
    int full_slot = 0;
    int mutex_lock = 1;

    int in = 0;
    int out = 0;

    int ch, item;

    while(true)
    {
        cout << "\n------ MENU ------" << endl;
        cout << "1. Produce" << endl;
        cout << "2. Consume" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> ch;

        // PRODUCER
        if(ch == 1)
        {
            cout << "Enter item to produce: ";
            cin >> item;

            if(mutex_lock == 1 && empty_slot > 0)
            {
                mutex_lock = 0;

                buffer[in] = item;

                cout << "\nProduced item: " << item << endl;

                in = (in + 1) % n;

                empty_slot--;
                full_slot++;

                mutex_lock = 1;

                displayBuffer(buffer, n, out, full_slot);
            }
            else
            {
                cout << "Buffer is FULL! Cannot produce." << endl;
            }
        }

        // CONSUMER
        else if(ch == 2)
        {
            if(mutex_lock == 1 && full_slot > 0)
            {
                mutex_lock = 0;

                item = buffer[out];

                cout << "\nConsumed item: " << item << endl;

                out = (out + 1) % n;

                empty_slot++;
                full_slot--;

                mutex_lock = 1;

                displayBuffer(buffer, n, out, full_slot);
            }
            else
            {
                cout << "Buffer is EMPTY! Cannot consume." << endl;
            }
        }

        // EXIT
        else if(ch == 3)
        {
            cout << "\n--- FINAL BUFFER SUMMARY ---" << endl;

            displayBuffer(buffer, n, out, full_slot);

            cout << "Total Capacity: " << n << endl;
            cout << "Full Slots: " << full_slot << endl;
            cout << "Empty Slots: " << empty_slot << endl;

            cout << "Exiting simulation..." << endl;

            break;
        }

        else
        {
            cout << "Invalid choice!" << endl;
        }

        cout << "Full Slots: " << full_slot << endl;
        cout << "Empty Slots: " << empty_slot << endl;
    }

    delete[] buffer;

    return 0;
}
