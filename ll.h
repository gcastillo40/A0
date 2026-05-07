#ifndef LL_H
#define LL_H

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
};

// Function prototypes
void insertNode(node*& head, int index, int data);
void deleteNode(node*& head, int index);
node* searchNode(node* head, int key);
void reverseList(node*& head);
void displayList(node* head);

#endif