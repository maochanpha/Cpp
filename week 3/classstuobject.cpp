#include <iostream>
#include <string>
using namespace std;
class Student {
    public:
    int ID;
    string name;
    string gender;
    string phonenumber;
};

int main(){
    Student mystudent;
    mystudent.ID = 1;
    mystudent.name = "Phaa";
    mystudent.gender ="Male";
    mystudent.phonenumber = "09936647382";

    cout << "ID: " << mystudent.ID << endl;
    cout << "Name: " << mystudent.name << endl;
    cout << "gender: " << mystudent.gender << endl;
    cout << "phonenumber: " << mystudent.phonenumber << endl;
    return 0;
}