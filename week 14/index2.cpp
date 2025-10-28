#include <iostream>
using namespace std;
void insertion_sort(int a[], int n)
{
    int i, j, item;
    for (i = 0; i < n; i++)
    {
        item = a[i];
        j = i - 1;
        while (j >= 0 && item < a[j])
        {
            a[j + 1] = a[j];
            j--;
        }
    }
}

int main()
{
    int n;
    int a[100];

    cout << "Number of elements in array? ";
    cin >> n;

    cout << "Enter Array Element: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    insertion_sort(a, n);
    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}