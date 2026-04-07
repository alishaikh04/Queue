#include <iostream>
using namespace std;

#define totalcapacity 10

int rear = -1;
int front = 0;
int size = 0;
int arr[totalcapacity];

void EnQueue (int data)
{
    if (rear == totalcapacity)
    {
        cout << "Queue Overflow..." << endl;
        return;
    }

    rear = (rear + 1) % totalcapacity;
    arr[rear] = data;
    size++;
    cout << "Value PUSH." << endl;
}

void deQueue ()
{
    if (size == 0)
    {
        cout << "Queue Underflow..." << endl;
        return;
    }

    arr[front];
    cout << "DATA POPPED. " << endl;
    

    front = (front + 1) % totalcapacity;
    size--;
}

int frontElement ()
{
    if (size == 0)
    return -1;

    return arr[front];
}

void display ()
{
    if (size == 0)
    {
        cout << "Queue is empty." << endl;
    }
    
    for (int i = 0; i < size; i++)
    {
        cout << arr[(front + i) % totalcapacity] << endl;
    }
    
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
            EnQueue (value);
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
          if (frontElement() - 1)
          {
           cout << "Queue is Empty." << endl;
          }
          else{
            cout << "Front Element : " << frontElement() << endl;
          }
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
