#include <iostream>
using namespace std;
void linear_search(int a[], int n, int key)
{
    int i, count = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            cout << "The element is found at position" << i + 1 << endl;
            count = count + 1;
        }
    }
    if (count == 0)
        cout << "The element is not present in the array" << endl;
}