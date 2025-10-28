#include <iostream>
#include <string>

using namespace std;

class Animal
{
private:
    string color;

protected:
    string type;

public:
    void eat()
    {
        cout << "I can eat " << endl;
    }
    void sleep()
    {
        cout << "I can sleep " << endl;
    }
    void setColor(string clr)
    {
        color = clr;
    }
    string getColor()
    {
        return color;
    }
};

class Dog : public Animal
{
public:
    void setType(string tp)
    {
        type = tp;
    }
    void displayInfo(string c)
    {
        cout << "I am a" << type << endl;
        cout << "My color is" << c << endl;
    }
    void bark()
    {
        cout << "I can bark! woof woof! " << endl;
    }
};

int main()
{
    Dog d;
    d.setType(" Dog");
    d.setColor(" Brown");
    d.eat();
    d.sleep();
    d.bark();
    d.displayInfo(d.getColor());
    return 0;
}