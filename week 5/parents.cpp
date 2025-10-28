#include <iostream>
using namespace std;

class Grandfather
{
public:
    Grandfather()
    {
        cout << "I am the Grandfather." << endl;
    }
    void bloodType()
    {
        cout << "Grandfather's blood type: O+" << endl;
    }
};

class Father
{
public:
    Father()
    {
        cout << "I am the Father." << endl;
    }
    void bloodType()
    {
        cout << "Father's blood type: A+" << endl;
    }
};

class Child : public Grandfather, public Father
{
public:
    Child()
    {
        cout << "I am the Child." << endl;
    }
    void bloodType()
    {
        cout << "Child's blood type: B+" << endl;
    }
};

int main()
{
    Child c1;
    cout << endl;
    c1.Grandfather::bloodType();
    c1.Father::bloodType();
    c1.bloodType();
    return 0;
}