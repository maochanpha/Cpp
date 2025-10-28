#include <iostream>
using namespace std;

int main()
{
    double amount, discount = 0, discountRate = 0;

    cout << "Enter purchase amount: $";
    cin >> amount;

    if (amount >= 50)
    {
        discountRate = 10;
    }
    else if (amount >= 40)
    {
        discountRate = 7;
    }
    else if (amount >= 30)
    {
        discountRate = 5;
    }
    else if (amount >= 20)
    {
        discountRate = 3;
    }
    else
    {
        discountRate = 0;
    }

    discount = (discountRate / 100) * amount;
    double totalPayment = amount - discount;

    cout << "DiscountRate: " << discountRate << "%" << endl;
    cout << "Discount Amount: " << discount << endl;
    cout << "Total payment after discount: " << totalPayment << "$" << endl;
    cout << "Thank you for shopping with us!" << endl;
    cout << "Have a great day!" << endl;
    
    return 0;
}
