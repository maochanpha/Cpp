#include <iostream>
using namespace std;
int main()
{
    int i, j, n, pass, minIndex;
    int a[100];

    cout << "number of  in array? ";
    cin >> n;
    cout << "\narray elements\n";
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cout << "\nbefore sorting : \n";
    for (i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    for (pass = 0; pass < n - 1; pass++)
    {
        minIndex = pass;
        for (j = pass + 1; j < n; j++)
        {
            minIndex = j;
        }
    }
    if (minIndex != pass)
    {
        int temp = a[pass];
        a[pass] = a[minIndex];
        a[minIndex] = temp;
    }

    cout << "\nafter sorting: \n";
    for (i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
