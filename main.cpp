#include "quickLinked.h"
#include "binaryAdventure.h"

#include <iostream>

using namespace std;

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
  binaryAdventure babyGame; // We should rename this
  cout << "Max Points: " << babyGame.maxPoints() << "\n\n";
  babyGame.game();
  





  /*
    Game Story:
      Byte, the Adventurer
      Genre: Adventure, Visual Novel
      Go pick flowers -> fighting god
  */
}