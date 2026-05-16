#include "WaitingList.h"
#include <iomanip>

Node::Node(int r, string n)
{
    rollNo = r;
    name = n;
    next = nullptr;
}

WaitingList::WaitingList()
{
    start = nullptr;
}

void WaitingList::insertAtEnd(int rollNo, string name)
{
    Node* student = new Node(rollNo, name);

    if (start == nullptr)
    {
        start = student;
    }
    else
    {
        Node* ptr = start;

        while (ptr->next != nullptr)
        {
            ptr = ptr->next;
        }

        ptr->next = student;
    }

    cout << "Record Inserted Successfully!" << endl;
}

void WaitingList::deleteByRollNo(int rollNo)
{
    if (start == nullptr)
    {
        cout << "No students available in waiting list." << endl;
        return;
    }

    Node* current = start;
    Node* previous = nullptr;

    while (current != nullptr)
    {
        if (current->rollNo == rollNo)
        {
            if (previous == nullptr)
            {
                start = start->next;
            }
            else
            {
                previous->next = current->next;
            }

            delete current;

            cout << "Student removed from waiting list." << endl;
            return;
        }

        previous = current;
        current = current->next;
    }

    cout << "Requested Roll Number does not exist." << endl;
}

void WaitingList::searchStudent(int rollNo)
{
    Node* ptr = start;

    while (ptr != nullptr)
    {
        if (ptr->rollNo == rollNo)
        {
            cout << "\nStudent Record Found" << endl;
            cout << "----------------------" << endl;
            cout << "Roll Number : " << ptr->rollNo << endl;
            cout << "Student Name: " << ptr->name << endl;

            return;
        }

        ptr = ptr->next;
    }

    cout << "Student not found in list." << endl;
}

void WaitingList::displayList()
{
    if (start == nullptr)
    {
        cout << "Waiting list currently empty." << endl;
        return;
    }

    Node* temp = start;

    cout << "\n===== STUDENT WAITING LIST =====" << endl;

    while (temp != nullptr)
    {
        cout << "Roll No: "
            << setw(3) << setfill('0') << temp->rollNo
            << " | Name: " << temp->name << endl;

        temp = temp->next;
    }
}

void WaitingList::countStudents()
{
    int total = 0;

    Node* ptr = start;

    while (ptr != nullptr)
    {
        total++;
        ptr = ptr->next;
    }

    cout << "Total Registered Students: " << total << endl;
}