#include <iostream>
using namespace std;

class ClassA
{
public:
    int X;
    void setX(int val)
    {
        X = val;
    }
};

class ClassB : public ClassA
{
public:
    int Y;
    void setY(int val)
    {
        Y = val;
    }
};

class ClassC : public ClassB
{
public:
    void sum()
    {
        cout << "Sum = " << (X + Y) << endl;
    }
};

int main()
{
    ClassC obj;
    obj.setX(10);
    obj.setY(20);
    obj.sum(); // Output: Sum = 30
    return 0;
}
