#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
    node* prev;
};

void insertNode(node*& head, int index, int data)
{
    node* newNode = new node;
    newNode->data = data;
    newNode->next = nullptr;
    newNode->prev = nullptr;

    if (index == 0)
    {
        newNode->next = head;

        if (head != nullptr)
            head->prev = newNode;

        head = newNode;
        return;
    }

    node* current = head;

    for (int i = 0; i < index - 1 && current != nullptr; i++)
    {
        current = current->next;
    }

    if (current == nullptr)
    {
        cout << "Invalid index" << endl;
        return;
    }

    newNode->next = current->next;
    newNode->prev = current;

    if (current->next != nullptr)
        current->next->prev = newNode;

    current->next = newNode;
}

void deleteNode(node*& head, int index)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }

    node* temp = head;

    if (index == 0)
    {
        head = head->next;

        if (head != nullptr)
            head->prev = nullptr;

        delete temp;
        return;
    }

    node* current = head;

    for (int i = 0; i < index && current != nullptr; i++)
    {
        current = current->next;
    }

    if (current == nullptr)
    {
        cout << "Invalid index" << endl;
        return;
    }

    if (current->prev != nullptr)
        current->prev->next = current->next;

    if (current->next != nullptr)
        current->next->prev = current->prev;

    delete current;
}