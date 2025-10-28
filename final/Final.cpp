#include <iostream>
#include <cstdlib>
using namespace std;

#define SIZE 100

int queue[SIZE];
int front = -1, rear = -1;

void insertItem(int value) {
    if (rear == SIZE - 1) {
        cout << "Queue is full!" << endl;
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = value;
    cout << "Inserted: " << value << endl;
}

void deleteItem() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Deleted: " << queue[front++] << endl;
    if (front > rear) {
        front = rear = -1;
    }
}

void showItems() {
    if (front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue items: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

void searchItem(int value) {
    if (front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }
    for (int i = front; i <= rear; i++) {
        if (queue[i] == value) {
            cout << "Item " << value << " found at position " << (i - front + 1) << "." << endl;
            return;
        }
    }
    cout << "Item " << value << " not found in the queue." << endl;
}

int main() {
    int choice, value;
    char cont;

    do {
        cout << "\n1. Insert Item\n";
        cout << "2. Delete Item\n";
        cout << "3. Show Items\n";
        cout << "4. Search Item\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a number to insert: ";
                cin >> value;
                insertItem(value);
                break;
            case 2:
                deleteItem();
                break;
            case 3:
                showItems();
                break;
            case 4:
                cout << "Enter a number to search: ";
                cin >> value;
                searchItem(value);
                break;
            default:
                cout << "Invalid choice!" << endl;
        }

        cout << "Do you want to continue? (y/n): ";
        cin >> cont;

    } while (cont == 'y' || cont == 'Y');

    return 0;
}
