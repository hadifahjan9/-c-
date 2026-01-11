#include <iostream>
using namespace std;

// Function declarations
void showMenu();
void startGame();
void forestScene();
void houseScene();
void goodEnding();
void badEnding();

int main()
{
    int choice;

    do
    {
        showMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            startGame();
            break;
        case 0:
            cout << "Thank you for playing. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}

// Displays the main menu
void showMenu()
{
    cout << "\n=== TEXT BASED ADVENTURE GAME ===\n";
    cout << "1. Start Game\n";
    cout << "0. Exit\n";
    cout << "Choose an option: ";
}

// Starts the game story
void startGame()
{
    cout << "\nYou wake up in a dark forest.\n";
    cout << "1. Walk forward\n";
    cout << "2. Stay where you are\n";
    cout << "Choose: ";

    int choice;
    cin >> choice;

    if (choice == 1)
        forestScene();
    else
        badEnding();
}

// Forest scene
void forestScene()
{
    cout << "\nYou see a small house in the forest.\n";
    cout << "1. Enter the house\n";
    cout << "2. Run away\n";
    cout << "Choose: ";

    int choice;
    cin >> choice;

    if (choice == 1)
        houseScene();
    else
        badEnding();
}

// House scene
void houseScene()
{
    cout << "\nInside the house you find a treasure chest.\n";
    cout << "1. Open the chest\n";
    cout << "2. Leave the house\n";
    cout << "Choose: ";

    int choice;
    cin >> choice;

    if (choice == 1)
        goodEnding();
    else
        badEnding();
}

// Good ending
void goodEnding()
{
    cout << "\nCongratulations! You found the treasure and won the game!\n";
}

// Bad ending
void badEnding()
{
    cout << "\nYou made a bad decision. Game over.\n";
}