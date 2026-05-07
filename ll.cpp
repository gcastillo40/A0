#include "ll.h"

// Insert node at index
void insertNode(node*& head, int index, int data)
{
    if (index < 0)
    {
        cout << "Invalid index" << endl;
        return;
    }

    node* newNode = new node;
    newNode->data = data;
    newNode->next = nullptr;

    if (index == 0)
    {
        newNode->next = head;
        head = newNode;
        return;
    }

    node* walker = head;
    int wIndex = 0;

    while (walker != nullptr && wIndex < index - 1)
    {
        walker = walker->next;
        wIndex++;
    }

    if (walker == nullptr)
    {
        cout << "Index too large" << endl;
        delete newNode;
        return;
    }

    newNode->next = walker->next;
    walker->next = newNode;
}

// Delete node at index
void deleteNode(node*& head, int index)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }

    if (index == 0)
    {
        node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    node* walker = head;
    int wIndex = 0;

    while (walker->next != nullptr && wIndex < index - 1)
    {
        walker = walker->next;
        wIndex++;
    }

    if (walker->next == nullptr)
    {
        cout << "Index too large" << endl;
        return;
    }

    node* temp = walker->next;
    walker->next = temp->next;
    delete temp;
}

// Search for a node by value
node* searchNode(node* head, int key)
{
    node* walker = head;

    while (walker != nullptr)
    {
        if (walker->data == key)
        {
            return walker;
        }
        walker = walker->next;
    }

    return nullptr;
}

// Reverse the linked list
void reverseList(node*& head)
{
    node* prev = nullptr;
    node* current = head;
    node* nextNode = nullptr;

    while (current != nullptr)
    {
        nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode;
    }

    head = prev;
}

// Display the list
void displayList(node* head)
{
    node* walker = head;

    while (walker != nullptr)
    {
        cout << walker->data << " ";
        walker = walker->next;
    }
    cout << endl;
}