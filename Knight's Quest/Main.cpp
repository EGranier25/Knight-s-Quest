// Knight's Quest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <ctime>
#include <vector>
#include <map>
#include "Game.h"

using namespace std;

int main()
{
    srand(time(0));   // Start random number generator

    showIntro();      // Show game intro

    // Create knight using dynamic memory
    Knight* player = new Knight;

    cout << "Enter your knight's name: ";
    cin >> player->name;

    // Set starting values
    player->health = 100;
    player->strength = 20;
    player->potions = 1;

    // Vector acts like a dynamic array
    vector<string> inventory;
    inventory.push_back("Sword");
    inventory.push_back("Shield");

    // Map stores key and value
    map<string, int> kingdomStats;
    kingdomStats["Enemies Defeated"] = 0;

    char choice;
    bool dragonDefeated = false;

    // Game loop
    while (player->health > 0 && dragonDefeated == false)
    {
        showStats(*player);  // Show current stats

        cout << "1 - Train" << endl;
        cout << "2 - Fight Enemy" << endl;
        cout << "3 - Use Potion" << endl;
        cout << "4 - Fight Dragon" << endl;
        cout << "Q - Quit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == '1')
        {
            trainKnight(*player);
        }
        else if (choice == '2')
        {
            fightEnemy(*player);
            kingdomStats["Enemies Defeated"] += 1;
        }
        else if (choice == '3')
        {
            usePotion(*player);
        }
        else if (choice == '4')
        {
            dragonDefeated = fightDragon(*player);
        }
        else if (choice == 'Q' || choice == 'q')
        {
            break;
        }
        else
        {
            cout << "Invalid choice." << endl;
        }
    }

    // Check if player lost
    if (player->health <= 0)
    {
        cout << "You have fallen. Mission failed." << endl;
    }

    // Check if player won
    if (dragonDefeated)
    {
        cout << "You rescued the Princess!" << endl;
        cout << "Enemies defeated: " << kingdomStats["Enemies Defeated"] << endl;
    }

    // Free memory
    delete player;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
