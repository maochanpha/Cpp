#include <iostream>
using namespace std;

class animal
{
public:
    void eat()
    {
        cout << "I can eat!" << endl;
    }
    void sleep()
    {
        cout << "I can sleep!" << endl;
    }
};

class Dog : public animal
{
public:
    void bark()
    {
        cout << "I can bark!" << endl;
    }
};

int main()
{
    // Create an object of the Dog class
    Dog dog1;
    //Call the members of the base class
    dog1.eat();
    dog1.sleep();
    //Call the member of the derived class
    dog1.bark();
    return 0;
}
