#ifndef STACK_H
#define STACK_H

#include <string>
using namespace std;


class Stack {
private:
    struct Node {
        string data;
        Node* next;
    };

    Node* topNode;

public:
    Stack();
    ~Stack();

    void push(string value);   
    void pop();                
    string top();              
    bool empty();             
    void clear();            
};

#endif
