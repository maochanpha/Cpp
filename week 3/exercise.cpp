#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
        int id;
        string name, address;
        string gender;

    public:
        void Input();
        void Output();
};
void Student::Input(){
    cout<<"Enter Student's ID: ";
    cin>>id;
    cout<<"Enter Student's name: ";
    cin>>name;
    cout<<"Enter Student's gender: ";
    cin>>gender;
    cout<<"Enter Student's address: ";
    cin>>address;
}
void Student::Output(){
    cout<<"\nStudent Details:"<<endl;
    cout<<"ID: "<<id<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Gender: "<<gender<<endl;
    cout<<"Address: "<<address<<endl;
    cout<<"----------------------------------"<<endl;
}

int main(){
    Student stu;
    stu.Input();
    stu.Output();
}
