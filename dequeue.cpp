#include <iostream>
using namespace std;

#define SIZE 5

class Deque
{
    int arr[SIZE];
    int front, rear;

public:
    Deque()
    {
        front = -1;
        rear = -1;
    }

    void insertFront(int value)
    {
        if ((front == 0 && rear == SIZE - 1) || (front == rear + 1))
        {
            cout << "Deque is full\n";
            return;
        }

        if (front == -1)
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = SIZE - 1;
        }
        else
        {
            front--;
        }

        arr[front] = value;
    }

    void insertRear(int value)
    {
        if ((front == 0 && rear == SIZE - 1) || (front == rear + 1))
        {
            cout << "Deque is full\n";
            return;
        }

        if (front == -1)
        {
            front = rear = 0;
        }
        else if (rear == SIZE - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }

        arr[rear] = value;
    }

    void deleteFront()
    {
        if (front == -1)
        {
            cout << "Deque is empty\n";
            return;
        }

        cout << "Deleted: " << arr[front] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == SIZE - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }

    void deleteRear()
    {
        if (rear == -1)
        {
            cout << "Deque is empty\n";
            return;
        }

        cout << "Deleted: " << arr[rear] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = SIZE - 1;
        }
        else
        {
            rear--;
        }
    }

    void display()
    {
        if (front == -1)
        {
            cout << "Deque is empty\n";
            return;
        }

        cout << "Deque: ";

        int i = front;

        while (true)
        {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % SIZE;
        }

        cout << endl;
    }
};

int main()
{
    Deque d;

    d.insertRear(10);
    d.insertRear(20);
    d.insertRear(30);

    d.display();

    d.insertFront(5);
    d.display();

    d.deleteFront();
    d.display();

    d.deleteRear();
    d.display();

    return 0;
}