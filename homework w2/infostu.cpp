#include <iostream>
#include <string>
#include <iomanip> // Required for setw
using namespace std;

struct Student
{
    string id;
    string name;
    char gender;
    string phone;
    string address;
};

int main()
{
    const int SIZE = 2;
    Student students[SIZE];

    cout << "**** STUDENT INFO *****" << endl;

    // Input student data
    for (int i = 0; i < SIZE; ++i)
    {
        cout << "Enter ID: ";
        cin >> students[i].id;
        cin.ignore(); // Clear newline character
        cout << "Name: ";
        getline(cin, students[i].name);
        cout << "Gender: ";
        cin >> students[i].gender;
        cout << "Phone: ";
        cin >> students[i].phone;
        cin.ignore(); // Clear newline character
        cout << "Addr: ";
        getline(cin, students[i].address);
    }

    char choice;
    do
    {
        string searchId;
        cout << "\nEnter Student's ID to search: ";
        cin >> searchId;

        bool found = false;

        // Display table header
        cout << "\n"
            << left
            << setw(10) << "ID"
            << setw(15) << "NAME"
            << setw(10) << "GENDER"
            << setw(15) << "PHONE"
            << setw(20) << "ADDRESS" << endl;

        // Search for the student by ID
        for (int i = 0; i < SIZE; ++i)
        {
            if (students[i].id == searchId)
            {
                cout << setw(10) << students[i].id
                    << setw(15) << students[i].name
                    << setw(10) << students[i].gender
                    << setw(15) << students[i].phone
                    << setw(20) << students[i].address << endl;
                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "Student with ID " << searchId << " not found." << endl;
        }

        cout << "\nDo you want to search again? [Y/N]: ";
        cin >> choice;
    } while (choice == 'Y' || choice == 'y');

    return 0;
}