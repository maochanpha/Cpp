#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Enter coefficients a, b, and c: ";
    cin >> a >> b >> c;
    if (a == 0 && b != 0)
    {
        double x = -c / b;
        cout << "This is a linear equation. Root: x = " << x << endl;
    }
    else if (a == 0 && b == 0)
    {
        cout << "Invalid equation." << endl;
    }
    else
    {
        double delta = b * b - 4 * a * c;
        if (delta == 0)
        {
            double x = -b / (2 * a);
            cout << "Roots are real and equal: x1 = x2 = " << x << endl;
        }
        else if (delta < 0)
        {
            cout << "No real roots (complex roots)." << endl;
        }
        else
        {
            double x1 = (-b - sqrt(delta)) / (2 * a);
            double x2 = (-b + sqrt(delta)) / (2 * a);
            cout << "Roots are real and different:" << endl;
            cout << "x1 = " << x1 << endl;
            cout << "x2 = " << x2 << endl;
        }
    }

    return 0;
}
