#include <iostream>
using namespace std;

#define size 10

int arr[size];
int front = 0;
int rear = -1;
int countSize = 0;

void EnQueue(int value) {
    if (countSize == size) {
        cout << "Queue is full." << endl;
        return;
    }
        rear = (rear + 1) % size;

    arr[rear] = value;
    countSize++;
}

int Front() {
    if (countSize == 0) {
        cout << "Queue is empty." << endl;
        return -1;
    }
    return arr[front];
}

void DeQueue() {
    if (countSize == 0) {
        cout << "Queue is empty." << endl;
        return;
    }
    
    cout << "Removed: " << arr[front] << endl; 

        front = (front + 1) % size;
    
    countSize--;
}

void display()
{
    if (countSize == 0)
    {
        cout << "Queue is empty." << endl;
        return;
    }

    int index = front;

    for (int i = 0; i < countSize; i++)
    {
        cout << arr[index] << " ";
        index = (index + 1) % size;
    }

    cout << endl;
}
int main ()
 {
     int number, value;

      while (true)
       {
         cout << "1.To enqueue the value." << endl;
         cout << "2.To See value at fornt of Queue value." << endl;
         cout << "3.To dequeue the value." << endl;
         cout << "4.Display complete table." << endl; 
         cout << "5. Exit." << endl;

         cin >> number;

         if (number == 1)
         {
            cout << "Insert value.";
            cin >> value; 
             EnQueue(value);
         }

         else if (number == 2)
         {
            Front();
         }
         else if (number == 3)
          {
            DeQueue();
          }

          else if (number == 4) 
          {
            display();
          }
          else if (number == 5)
          {
             cout << "Exited Successfully. " << endl;
          }
          else 
          {
            cout << "Enter Correct Number." << endl;
          }
       }
       return 0;
 }