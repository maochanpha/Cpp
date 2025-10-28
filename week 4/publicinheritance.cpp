#include <iostream>
using namespace std;

class base
{
private:
    int pvt = 1;

protected:
    int prot = 2;

public:
    int pub = 3;
    // function to access private member
    int getPVT()
    {
        return pvt;
    }
};

class PublicDerived : public base
{
public:
    int getProt()
    {
        return prot;
    }
};

int main()
{
    PublicDerived object1; // Fixed typo: objecct1 -> object1
    cout << "Private = " << object1.getPVT() << endl;
    cout << "Protected = " << object1.getProt() << endl;
    cout << "Public = " << object1.pub << endl;
    return 0;
}
