#ifndef WAITINGLIST_H
#define WAITINGLIST_H

#include <iostream>
using namespace std;

struct Node
{
    int rollNo;
    string name;
    Node* next;

    Node(int r, string n);
};

class WaitingList
{
private:
    Node* start;

public:
    WaitingList();

    void insertAtEnd(int rollNo, string name);
    void deleteByRollNo(int rollNo);
    void searchStudent(int rollNo);
    void displayList();
    void countStudents();
};

#endif