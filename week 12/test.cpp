#include <iostream>
using namespace std;
#define MQ 7
struct queues
{
    int rear;
    int front;
    int node[MQ];

} myqueue;
void initial()
{
    myqueue.rear = MQ - 1;
    myqueue.front = 0;
}
void InItem(int item)
{
    if (myqueue.rear == MQ - 1)
        myqueue.rear = 0;
    else
    {
        myqueue.rear++;
        if (myqueue.rear != myqueue.front)
            myqueue.node[myqueue.rear] = item;
        else
            cout << "\nQueue overflow!!!";
    }
    cout << "r" << myqueue.rear << "f" << myqueue.front;
}
int removeItem()
{
    int tmp;
    cout << "r" << myqueue.rear << "f" << myqueue.front;
    if (myqueue.front != myqueue.rear)
    {
        if (myqueue.front == MQ - 1)
            myqueue.front = 0;
        else
            myqueue.front++;
        tmp = myqueue.node[myqueue.front];
        myqueue.rear--;
    }
    else
    {
        cout << "\nQueue Underflow";
    }
    return tmp;
}
int main()
{
    initial();
    char ch;
    do
    {
        cout << "1.Insert Item" << endl;
        cout << "2.Delete Item" << endl;
        cout << "3.Show Item" << endl;
        cout << "4.Exit" << endl;
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            int n;
            cout << "Input a Number: ";
            cin >> n;
            InItem(n);
            break;
        }
        case 2:
            removeItem();
            break;
        case 3:
        {
            cout << "r" << myqueue.rear << "f" << myqueue.front << endl;
            for (int i = myqueue.front + 1; i <= myqueue.rear; i++)
                cout << myqueue.node[i] << "\t";
            cout << endl;
            break;
        }
        case 4:
            ch = 'n';
            break;
        default:
            cout << "Please Choose 1 to 4" << endl;
            break;
        }
        if (choice != 4)
        {
            cout << "Continue? (y/n): ";
            cin >> ch;
        }
    } while (ch == 'y' || ch == 'Y');
    return 0;
}
