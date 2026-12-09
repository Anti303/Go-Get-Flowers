#include <iostream>
#include <algorithm>
using namespace std;

#ifndef BINARYADVENTURE_H
#define BINARYADVENTURE_H

class binaryAdventure{
private:
    class Node {
        public:
        int points;
        string question;
        string leftAnswer;
        string rightAnswer;
        string correctAnswer;

        Node* left;
        Node* right;

        Node(int pval, string quest, string lans, string rans, string correct) {
            points = pval;
            question = quest; 
            leftAnswer = lans; 
            rightAnswer = rans;
            correctAnswer = correct;
            left = nullptr; right = nullptr;
        }
    };

    Node* root;

    void gameHelper(Node* p);
    void destruction(Node* p);
    int maxHelper(Node* p);
public:
    int pointTotal = 0;

    binaryAdventure(); // O(1) or O(n)
    ~binaryAdventure(); // O(n)
    void game(); // O(h)
    int maxPoints(); // O(n)
};

#endif