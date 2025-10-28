#include <iostream>
using namespace std;

#define SIZE 5

class Queue
{
    int arr[SIZE];
    int front, rear;

public:
    Queue()
    {
        front = -1;
        rear = -1;
    }

    // Check if queue is empty
    bool isEmpty()
    {
        return front == -1;
    }

    // Check if queue is full
    bool isFull()
    {
        return rear == SIZE - 1;
    }

    // Add element to queue
    void enqueue(int value)
    {
        if (isFull())
        {
            cout << "Queue is full!\n";
            return;
        }
        if (isEmpty())
            front = 0;
        arr[++rear] = value;
        cout << "Enqueued: " << value << endl;
    }

    // Remove element from queue
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Dequeued: " << arr[front] << endl;
        front++;
        if (front > rear)
            front = rear = -1;
    }

    // View front element
    void peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Front element: " << arr[front] << endl;
    }

    // Display queue
    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Queue: ";
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    q.peek();

    q.dequeue();
    q.display();

    q.peek();

    q.dequeue();
    q.display();

    return 0;
}