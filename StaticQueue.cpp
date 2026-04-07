#include <iostream>
using namespace std;

#define totalcapacity 10

int front = 0;
int rear = -1;
int size = 0;
int arr[totalcapacity];

void enQueue(int value)
{
    if (rear == totalcapacity - 1)
    {
        cout << "Queue Overflow." << endl;
        return;
    }
    arr[++rear] = value;
    size++;
    cout << "Data Pushed..." << endl;
}

void deQueue()
{
    if (size == 0)        
    {
        cout << "Queue Underflow." << endl;
        return;
    }
    front++;                
    size--;                
    cout << "Data Popped." << endl;
}

void frontElement()
{
    if (size == 0)
    {
        cout << "Queue Underflow." << endl;
        return;
    }
    cout << "FRONT ELEMENT: " << arr[front] << endl; 
}

void display()
{
    for (int i = front; i <= rear; i++)  
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    int num, value;

    while (true)
    {
        cout << endl;
        cout << "1. EnQueue Value." << endl;
        cout << "2. DeQueue Value." << endl;
        cout << "3. Display." << endl;
        cout << "4. Front Element." << endl;
        cout << "5. Exit." << endl << endl;

        cin >> num;

        if (num == 1)
        {
            cout << "Enter Data: ";
            cin >> value;
            enQueue (value);
        }
        else if (num == 2)
        {
            deQueue ();
        }
        else if (num == 3)
        {
            display();
        }
        else if (num == 4)
        {
            frontElement();
        }
        else if (num == 5)
        {
            cout << "Exited Successfully." << endl;
            break;
        }
        else
        {
            cout << "Enter Correct Choice." << endl;
        }
    }

    return 0;
}
