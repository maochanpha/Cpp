#include <iostream>
#include <cstring>
#include <cstdlib>
#include <cstdbool>

struct node
{
    int data;
    int key;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL;

struct node *last = NULL;
struct node *current = NULL;

bool isEmpty()
{
    return head == NULL;
}

void printList()
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("(%d,%d) ", ptr->key, ptr->data);
        ptr = ptr->next;
    }
}
// Example function to insert a node at the beginning
void insertFirst(int key, int data)
{
    struct node *link = (struct node *)malloc(sizeof(struct node));
    link->key = key;
    link->data = data;

    if (isEmpty())
    {
        last = link;
    }
    else
    {
        head->prev = link;
    }
    link->next = head;

    head = link;
}

int main()
{
    insertFirst(1, 10);
    insertFirst(2, 20);
    insertFirst(3, 30);
    insertFirst(4, 1);
    insertFirst(5, 40);
    insertFirst(6, 56);

    printf("Doubly Linked List: ");
    printList();

    return 0;
}