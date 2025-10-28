#include <iostream>
using namespace std;

#define sizes 7
struct queues
{
    int rear;
    int front;
    int que_li[sizes];

} myqueue;
void initialQ()
{
    myqueue.rear = -1;
    myqueue.front = 0;
}
bool isEmpty()
{
    if (myqueue.front > myqueue.rear)
        return true;
    else
        return false;
}
bool isFull()
{
    if (myqueue.rear == sizes - 1)
        return true;
    else
        return false;
}
void InItem(int num)
{
    if (isFull())
    {
        myqueue.rear++;
        // count<<myqueue.rear;
        myqueue.que_li[myqueue.rear] = num;
    }
    else
    {
        cout << "\nQueue is full";
    }
}

int deleted()
{
    int tmp;
    if (isEmpty())
    {
        cout << "\nQueue is not empty";
    }
    else
    {
        tmp = myqueue.que_li[myqueue.front];
        myqueue.front++;
    }
}

int main()
{
    initialQ();
    char ch;
    do
    {
        cout << "\n1---Insert Item." << endl;
        cout << "2---Delete Item." << endl;
        cout << "3---show Item." << endl;
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            int n;
            cout << "input a number";
            cin >> n;
            InItem(n);
            break;
        case 2:
            deleted();
            break;
        case 3:
            for (int i = myqueue.front; i < myqueue.rear; i++)
            {
                cout << myqueue.que_li[i] << "\t";
            }
            break;
        default:
            cout << "pls choose 1 to 3";
            break;
        }
        cout << "\nDo you want to continue? (y/n)";
        cin >> ch;
    } while (ch == 'Y' || ch == 'y');
    return 0;
}
