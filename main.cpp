#include "WaitingList.h"
#include <string>

using namespace std;

int main()
{
    WaitingList students;

    students.insertAtEnd(3, "Momin");
    students.insertAtEnd(21, "Ayesha");
    students.insertAtEnd(4, "Abdullah");
    students.insertAtEnd(67, "Shoaib");
    students.insertAtEnd(2, "Moiz");

    int option;
    int rollNo;

    do
    {
        cout << "\n=========== MENU ===========" << endl;
        cout << "1. Show Waiting List" << endl;
        cout << "2. Find Student" << endl;
        cout << "3. Remove Student" << endl;
        cout << "4. Count Students" << endl;
        cout << "5. Close Program" << endl;

        cout << "Select Option: ";
        cin >> option;

        switch (option)
        {
        case 1:
            students.displayList();
            break;

        case 2:
            cout << "Enter Roll Number: ";
            cin >> rollNo;

            students.searchStudent(rollNo);
            break;

        case 3:
            cout << "Enter Roll Number to Remove: ";
            cin >> rollNo;

            students.deleteByRollNo(rollNo);

            cout << "\nUpdated Waiting List:\n";
            students.displayList();
            break;

        case 4:
            students.countStudents();
            break;

        case 5:
            cout << "Program terminated successfully." << endl;
            break;

        default:
            cout << "Invalid menu option entered." << endl;
        }

    } while (option != 5);

    return 0;
}