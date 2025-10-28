#include <iostream>
using namespace std;

int main()
{
    int Math, KH, EN, F, Cpp, Grade;
    cout << "Enter Math grade: ";
    cin >> Math;
    cout << "Enter KH grade: ";
    cin >> KH;
    cout << "Enter EN grade: ";
    cin >> EN;
    cout << "Enter F grade: ";
    cin >> F;
    cout << "Enter Cpp grade: ";
    cin >> Cpp;
    Grade = (Math + KH + EN + F + Cpp) / 5;
    cout << "Average Score: " << Grade << endl;
    if (Grade >= 85)
        cout << "Grade: " << "Excellent" << endl;
    else if (Grade >= 75)
        cout << "Grade: " << "Good" << endl;
    else if (Grade >= 60)
        cout << "Grade: " << "Fair" << endl;
    else
        cout << "Grade: " << "Weak" << endl;
    return 0;
}