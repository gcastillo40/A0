#include "ll.h"

int main()
{
    node* head = nullptr;

    insertNode(head, 0, 10);
    insertNode(head, 1, 20);
    insertNode(head, 2, 30);
    insertNode(head, 1, 15);

    cout << "Original list: ";
    displayList(head);

    node* found = searchNode(head, 20);

    if (found != nullptr)
        cout << "Found: " << found->data << endl;
    else
        cout << "Not found" << endl;

    deleteNode(head, 2);

    cout << "After deletion: ";
    displayList(head);

    reverseList(head);

    cout << "Reversed list: ";
    displayList(head);

    return 0;
}