#include <string>
#include "utils.h"
using namespace std;

#ifndef QUEUE_H
#define QUEUE_H

class Queue{

    public:
    Queue(); // construct an empty queue of size 1
    ~Queue(); // deletes any dynamically allocated nodes

    void push(Email* value);  // insert the new Email* to the back of the queue
    void pop(); // deletes the node from front. Does nothing if queue is empty

    string front(); // returns the Email message from the front of the queue. Returns empty string "" if queue is empty
    string back(); // returns the Email message from the back of the queue. Returns empty string "" if queue is empty

    int size(); // returns the number of elements in the queue
    bool empty(); // returns true if queue is empty and false otherwise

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