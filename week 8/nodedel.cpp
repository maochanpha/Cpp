#include <bits/stdc++.h>
#include <string>

using namespace std;
struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *current = NULL;

void printList()
{
    struct node *p = head;
    cout << "\n[";

    while (p != NULL)
    {
        cout << " " << p->data << "  ";
        p = p->next;
    }
    cout << "]";
}

void insertatbegin(int data)
{
    struct node *lk = (struct node *)malloc(sizeof(struct node));
    lk->data = data;
    lk->next = head;
    head = lk;
}

void deleteatbegin()
{
    head = head->next;
}

int main()
{
    insertatbegin(12);
    insertatbegin(22);
    insertatbegin(44);
    insertatbegin(50);

    printList();
    deleteatbegin();
    cout << "\n Linked List after deletion : ";

    printList();
}