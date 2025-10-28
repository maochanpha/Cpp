#include <iostream>
using namespace std;

class A {
    public:
        void display() {
            cout <<"Base Class Content" << endl;
        }
};

class B : public A {};
class C : public B {};

int main () {
    C obj;
    obj.display(); // Accessing the display method from class A through class C
    return 0;
}