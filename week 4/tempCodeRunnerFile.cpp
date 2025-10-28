#include <iostream>
#include <conio.h>
using namespace std;
class worker
{
    int age;
    char name[10];

public:
    void get();
    void show();
};
void worker::get()
{
    cout << "Your name please: ";
    cin >> name;
    cout << "your age please: ";
    cin >> age;
}
void worker::show()
{
    cout << "My name is: " << name << endl
         << "My age is: " << age << endl;
}
class manager : public worker
{
    int now;

public:
    void get();
    void show();
};
void manager::get()
{
    worker::get();
    cout << "number of workers under u: ";
    cin >> now;
};
void manager::show()
{
    worker::show();
    cout << "in No. of workers under me are:" << now;
}
int main()
{
    manager m;
    m.get();
    m.show();
    getch();
    return 0;
}