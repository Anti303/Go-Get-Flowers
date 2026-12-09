#include "quickLinked.h"
#include "binaryAdventure.h"

#include <iostream>

using namespace std;

void tutorial();

int main() {
  // Unsorted Linked List Test
  quickLinked first;
  first.push(9);
  first.push(5);
  first.push(2);
  first.push(1);
  first.push(40);
  first.push(4000);
  first.push(77);
  first.push(658);
  first.push(290);
  first.push(11037);
  first.push(888);
  first.push(28);
  first.push(700);
  first.push(15);
  first.print();

  first.pop();
  cout << endl;
  first.print();

  // Quick Sort Test
  first.quickSort();
  cout << "\n\n";
  first.print();
  cout << endl;

  // Adventure Game Test
  tutorial();

  binaryAdventure Go_Get_Flowers;
  Go_Get_Flowers.game();
  cout << "\n\nWhatever your answer, thank you for playing our game!\n";
  cout << "Your Points: " << Go_Get_Flowers.pointTotal << endl;
  cout << "Max Points: " << Go_Get_Flowers.maxPoints() << "\n\n";
}

void tutorial()
{
  bool gameloop = true;
  while(gameloop) {
    int tuto;
    cout << "\t\t\t\t    You're a little adventurer named Byte\n";
    cout << "\t\t Might be a little clumsy at times but he always tries to do the right thing\n";
    cout << "\t\tAre you ready to experience his adventure? (Tutorial: Type 1 or 2 to continue)\n";
    cout << "> ";
    cin >> tuto;
    if(tuto == 1 || tuto == 2) {
      gameloop = false;
    }
  }
}
