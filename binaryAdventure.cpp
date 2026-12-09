#include "binaryAdventure.h"

void binaryAdventure::gameHelper(Node *p)
{   
    string pChoice;

    if(p == nullptr) {
        return;
    }

    cout << "Points: " << pointTotal << "\n\n";
    cout << p->question << "\n" << endl;
    cout << p->leftAnswer << endl;
    cout << p->rightAnswer << endl;
    cout << "> "; cin >> pChoice;

    if(pChoice == p->correctAnswer)
        pointTotal += p->points;
    if (pChoice == "1") {
        gameHelper(p->left);
    } else if (pChoice == "2") {
        gameHelper(p->right);
    } else {
        gameHelper(p);
    }
}

void binaryAdventure::destruction(Node *p)
{
    if(p == nullptr) {
        return;
    }
    destruction(p->left);
    destruction(p->right);
    delete p;
}

int binaryAdventure::maxHelper(Node *p)
{
    if(p == nullptr) {
        return 0;
    }
    return p->points + max(maxHelper(p->left), maxHelper(p->right));
}

binaryAdventure::binaryAdventure()
{   
    // Level 0
    root = new Node(10, "Is this thing working?", "1. yes", "2. no :)", "1");
    // Level 1
    root->left = new Node(2000, "YIPPIE!!!", "1. Let's not be so excited.", "2. YAY!", "2");
    root->right = new Node(0, "Why are you lying to me?", "1. ...", "2. ...", "1");
}

binaryAdventure::~binaryAdventure()
{
    destruction(root);
}

void binaryAdventure::game()
{
    gameHelper(root);
}

int binaryAdventure::maxPoints()
{
    return maxHelper(root);
}
