#include <iostream>
#include <cmath>
using namespace std;

int binaryToDecimal(long long binary)
{
    int decimal = 0, i = 0;
    while (binary != 0)
    {
        int digit = binary % 10;
        if (digit != 0 && digit != 1)
        {
            cout << "Invalid binary digit: " << digit << endl;
            return -1;
        }
        decimal += digit * pow(2, i);
        binary /= 10;
        ++i;
    }
    return decimal;
}

int main()
{
    long long binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);
    if (decimal != -1)
    {
        cout << "Decimal: " << decimal << endl;
    }

    return 0;
}
