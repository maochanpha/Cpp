#include <iostream>
using namespace std;

int MAXSIZE = 8;
int stack[8];
int top = -1;

int isfull()
{
    if (top == MAXSIZE - 1)
        return 1;
    else
        return 0;
}

int push(int data)
{
    if (!isfull())
    {
        top = top + 1;
        stack[top] = data;
    }
    else
    {
        cout << "Could not insert data, Stack is full!" << endl;
    }
    return data;
}

int isempty()
{
    if (top == -1)
        return 1;
    else
        return 0;
}

int pop()
{
    int data;
    if (!isempty())
    {
        data = stack[top];
        top = top - 1;
        return data;
    }
    else
    {
        cout << "Could not retrieve data, Stack is empty.\n";
    }
    return data;
}

int main()
{
    int i;

    push(44);
    push(10);
    push(62);
    push(123);
    push(15);
    cout << "Stack Elements: \n";

    for (i = 0; i <= top; i++)
    {
        cout << stack[i] << " ";
    }

    cout << "\nElements popped: \n";

    while (!isempty())
    {
        int data = pop();
        cout << data << " ";
    }
    return 0;
}
