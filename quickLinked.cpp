#include "quickLinked.h"

quickLinked::quickLinked()
{
    head = nullptr;
    tail = nullptr;
}

quickLinked::~quickLinked()
{
    for(Node* i = head; i != nullptr;) {
        Node* temp = i->next;
        delete i;
        i = temp;
    }
    tail = nullptr;
}

void quickLinked::print()
{
    for(Node* i = head; i != nullptr; i = i->next) {
        cout << i->data << " ";
    }
}

void quickLinked::push(int value)
{
    Node* temp = new Node;
    temp->data = value;
    temp->next = nullptr;
    temp->previous = nullptr;
    if(head == nullptr) {
        head = temp;
        tail = temp;
    } else {
        temp->next = head;
        head->previous = temp;
        head = temp;
    }
}

int quickLinked::pop()
{
    if(head == nullptr) {
        return 0;
    }
    if(head->next == nullptr) {
        int deletedNum = head->data;
        delete head;
        head = nullptr;
        tail = nullptr;
        return deletedNum;
    } else {
        Node* smallestNode = head;

        for(Node* i = head; i != nullptr; i = i->next) {
            if(i->data < smallestNode->data) {
                smallestNode = i;
            }
        }
        int deletedNum;

        if(smallestNode == head) {
            head = smallestNode->next;
            head->previous = nullptr;
        } else if (smallestNode == tail) {
            tail = smallestNode->previous;
            tail->next = nullptr;
        } else {
            smallestNode->next->previous = smallestNode->previous;
            smallestNode->previous->next = smallestNode->next;
        }

        deletedNum = smallestNode->data;
        delete smallestNode;
        return deletedNum;
    }
}

void quickLinked::quickSort()
{
    quicksortHelper(head, tail);
}

void quickLinked::quicksortHelper(Node* head, Node* tail)
{
    if (head == nullptr || head == tail || head == tail->next) {
        return;
    }

    Node* newPivot = partition(head, tail);

    quicksortHelper(head, newPivot->previous); // less than newPivot
    quicksortHelper(newPivot->next, tail); // more than newPivot
}

quickLinked::Node* quickLinked::partition(Node* head, Node* tail)
{
    Node* pivot = tail;
    Node* less = head; // Marks the portion of the array less than the pivot 
    
    for(Node* curr = head; curr != tail->next; curr = curr->next) {
        if(curr->data < pivot->data) {
            // Swap Function
            int temp = curr->data;
            curr->data = less->data;
            less->data = temp;

            less = less->next;
        }
    }

    int temp = pivot->data;
    pivot->data = less->data;
    less->data = temp;
    return less;
}


