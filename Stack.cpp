#include "Stack.h"

Stack::Stack() {
    topNode = NULL;
}

Stack::~Stack() {
    clear();
}

void Stack::push(string value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = topNode;   
    topNode = newNode;    }    

void Stack::pop() {
    if (topNode == NULL)
        return;

    Node* temp = topNode;
    topNode = topNode->next;   
    delete temp;
}

string Stack::top() {
    if (topNode == NULL)
        return "";

    return topNode->data;
}

bool Stack::empty() {
    return topNode == NULL;
}

void Stack::clear() {
    while (topNode != NULL)
        pop();
}
