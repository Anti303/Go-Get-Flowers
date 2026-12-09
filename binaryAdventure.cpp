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
    /* Template
    root = new Node(1,
        "Lorem Ipusum"
    , "1.", "2.", "1");
    */

    // Chapter I: Quest for a Flower
    root = new Node(0,
        "-----------------------Chapter I: Quest for a Flower---------------------------\n"
        "Narrator: You are entering a flower shop, but not just any flower shop though.\n"
        "          The most renowned flower shop in the land; see, you are on a quest.\n"
        "          A quest for a flower, a legendary flower; the flower is important to you."
    , "1. Right, flower, got it! [Ask the florist about the flower]", "2. Okay, but why IS the flower so special though?", "1");

    root->left = new Node(10,
        "Narrator: However, asking about the String Flower of legend is met with no luck.\n"
        "          The florist tells you that its gone missing; appearently someone stole it\n"
        "          before you came to this town.\n"
        "Narrator: As you walk away from the flower shop dejected you have but a choice.\n"
        "          The flower you came all this way to get may not be in the best flower shop in the world...\n"
        "          That doesn't mean that without time and effort you couldn't find one though!\n"
        "Narrator: What do you say?"
    , "1. No, If they don't have it, not many other people will... [Give up]", "2. It's too early to give up! [Continute searching for the flower]", "2");

    root->right = new Node(0,
        "Narrator: Oh? You're wondering why the LEGENDARY FLOWER might be important??\n"
        "          Well if you must know, the life of someone very close to you depends on it\n"
        "          that enoough motivation for you?"
    , "1. OK jeez you don't have to be mean about it [Ask the florist about the flower]", "2. [Silently approach the florist]", "1");

    root->right->left = root->left;
    root->right->right = root->left;

    root->left->left = new Node(1000000,
        "-----------------------Chapter II: Pursuit---------------------------\n"
        "(That is the end of the game demonstration, consider this the 'Bad Ending')\n"
        "Soooo, How'd you like the game?"
    , "1. Great! You Pass!", "2. Hate it, 0/10", "1");

    root->left->right = new Node(2000000,
        "-----------------------Chapter II: Nothing Ventured---------------------------\n"
        "(That is the end of the game demonstration, consider this the 'Good Ending')\n"
        "Soooo, How'd you like the game?"
    , "1. Great! You Pass!", "2. Hate it, 2/10", "1");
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
