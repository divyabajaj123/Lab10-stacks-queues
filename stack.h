#include <string>
#include "utils.h"
using namespace std;

#ifndef STACK_H
#define STACK_H

class Stack{

    public:
    Stack(); // construct an empty stack of size 1
    ~Stack(); // deletes any dynamically allocated nodes

    void push(Email* value); // insert the new Email* to the top of the stack
    void pop(); // deletes the node from top. Does nothing if stack is empty

    string top(); // returns the Email message on top of the stack. Returns empty string "" if stack is empty

    int size(); // returns the number of elements in the stack
    bool empty(); // returns true if stack is empty and false otherwise


    private:
    class Node {
        public:
        Email* data;
        Node* next;
    };

    Node* head;
    Node* tail;
};

#endif