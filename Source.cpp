#include <iostream>
#include <string>
#include "myStack.h"

using namespace std;

int main()
{
    myStack<string> pile(5);

	cout << "Adding plates to the pile by Dishwasher\n";
    //Pushing
    pile.push("Red");
    pile.push("White");
    pile.push("Blue");
    pile.push("Green");
    pile.push("Black");

    cout << "Stack pushed!\n";
	//show Top plate name
    cout << "\nTop Plate: " << pile.top() << endl;


    cout << "\nCurrent Plate Pile:\n";
    pile.display();


    cout << "\nRemoving Plates:\n";
    cout << "Removed Plate: " << pile.pop() << endl;
    cout << "Removed Plate: " << pile.pop() << endl;

	cout << "\nTop Plate after removing plates: " << pile.top() << endl;
    
    cout << "\nPile After Removing Plates:\n";
    pile.display();

	system("pause");

    return 0;
}