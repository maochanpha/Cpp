#include <iostream>
#define maxstack 4
using namespace std;

struct stacks
{
    int top;
    double nodes[maxstack];
} mystack;

void init()
{
    mystack.top = -1;
}

bool isEmpty()
{
    if (mystack.top == -1)
        return true;
    else
        return false;
}

bool isFull()
{
    if (mystack.top == maxstack - 1)
        return true;
    else
        return false;
}

void push(double mynum)
{
    if (!isFull())
    {
        mystack.top++;
        mystack.nodes[mystack.top] = mynum;
        cout << "pushed." << endl;
    }
    else
    {
        cout << "Stack is full." << endl;
    }
}

double pop()
{
    double tmp;
    if (!isEmpty())
    {
        tmp = mystack.nodes[mystack.top];
        mystack.top--;
    }
    else
    {
        cout << "Stack is empty." << endl;
    }
    return tmp;
}

int main()
{
    char ch;
    init();
    do
    {
        int choice;
        cout << "\n1----Push";
        cout << "\n2----Pop";
        cout << "\n3----Show\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            double num;
            cout << "Input number: ";
            cin >> num;
            push(num);
            break;
        }
        case 2:
            cout << pop() << " is removed from stack.";
            break;
        case 3:
            for (int i = 0; i <= mystack.top; i++)
            {
                cout << mystack.nodes[i] << "\t";
            }
            break;
        default:
            cout << "Your choice does not exist. Please input again!";
            break;
        }

        cout << "\nDo you want to continue? (Yes/No): ";
        cin >> ch;
    } while (ch == 'Y' || ch == 'y');

    return 0;
}
