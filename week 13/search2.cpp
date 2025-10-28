#include <iostream>
using namespace std;
void binary_search(int a[], int low, int high, int key)
{
    int mid;
    mid = (low + high) / 2;
    if (low <= high)
    {
        if (a[mid] == key)
            cout << "Element found at index: " << mid << endl;
        else if (key < a[mid])
            binary_search(a, low, mid - 1, key);
        else if (a[mid] < key)
            binary_search(a, mid + 1, high, key);
    }
    else if (low > high)
        cout << "Unsuccessfull Search" << endl;
}
int main()
{
    int i, n, low, high, key;
    n = 5;
    low = 0;
    high = n - 1;
    int a[10] = {12, 14, 18, 22, 39};
    key = 22;
    binary_search(a, low, high, key);
    key = 23;
    binary_search(a, low, high, key);
    return 0;
}
