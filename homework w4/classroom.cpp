#include <iostream>
#include <string>

using namespace std;

class person
{
public:
    string name;
    int age;
};

class teacher : public person
{
public:
    string subject;
};

class student : public person
{
public:
    int id;
    string curse_name;
};

int main()
{
    teacher t;
    t.name = "Ali";
    t.age = 30;
    t.subject = "Math";

    student s;
    s.name = "Sara";
    s.age = 20;
    s.id = 101;
    s.curse_name = "CS101";

    cout << "Teacher Name: " << t.name << endl;
    cout << "Teacher Age: " << t.age << endl;
    cout << "Teacher Subject: " << t.subject << endl;
    cout << "Student Name: " << s.name << endl;
    cout << "Student Age: " << s.age << endl;
    cout << "Student ID: " << s.id << endl;
    cout << "Student Course Name: " << s.curse_name << endl;
    return 0;
};