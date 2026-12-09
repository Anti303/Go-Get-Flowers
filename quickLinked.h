#include <iostream>
using namespace std;

#ifndef QUICKLINKED_H
#define QUICKLINKED_H

class quickLinked{
private:
    class Node {
        public:
        int data;
        Node* next;
        Node* previous;
    };

    Node* partition(Node* head, Node* tail);
    void quicksortHelper(Node* head, Node* tail);

    Node* head;
    Node* tail;
public:
    quickLinked();
    ~quickLinked();

    void print();
    void push(int value);
    int pop(); // pops node with the smallest data
    void quickSort();
};

#endif