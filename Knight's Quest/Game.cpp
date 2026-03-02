#include <iostream>
#include <cstdlib>
#include "Game.h"

using namespace std;

// Prints the game introduction
void showIntro()
{
    cout << "KNIGHT'S QUEST" << endl;
    cout << endl;
    cout << "The King has ordered you to rescue the Princess." << endl;
    cout << "A Fire Dragon guards her tower." << endl;
    cout << "Train, fight enemies, and prepare for battle!" << endl;
    cout << endl;
}

// Prints the knight's current stats
void showStats(const Knight& player)
{
    cout << "Knight: " << player.name << endl;
    cout << "Health: " << player.health << endl;
    cout << "Strength: " << player.strength << endl;
    cout << "Potions: " << player.potions << endl;
    cout << endl;
}

// Calculates total damage using strength and a random number
int calculateDamage(int attackerStrength)
{
    int randomBonus = rand() % 10;
    int totalDamage = attackerStrength + randomBonus;
    return totalDamage;
}

// Adds 5 to the knight's strength
void trainKnight(Knight& player)
{
    player.strength += 5;
    cout << "You trained and gained 5 strength." << endl;
}

// Simulates a fight with an enemy
void fightEnemy(Knight& player)
{
    cout << "A dark knight attacks!" << endl;

    int enemyStrength = rand() % 20 + 5;

    int playerDamage = calculateDamage(player.strength);
    int enemyDamage = calculateDamage(enemyStrength);

    if (playerDamage >= enemyDamage)
    {
        cout << "You defeated the enemy!" << endl;
        player.potions += 1;
        cout << "You found a potion." << endl;
    }
    else
    {
        cout << "The enemy hurt you." << endl;
        player.health -= 20;
    }
}

// Heals the knight if a potion is available
void usePotion(Knight& player)
{
    if (player.potions > 0)
    {
        player.health += 25;
        player.potions -= 1;
        cout << "You used a potion and gained 25 health." << endl;
    }
    else
    {
        cout << "You have no potions." << endl;
    }
}

// Final battle with the dragon
bool fightDragon(Knight& player)
{
    cout << "The Fire Dragon stands before you!" << endl;

    int dragonStrength = rand() % 40 + 20;

    int playerDamage = calculateDamage(player.strength);
    int dragonDamage = calculateDamage(dragonStrength);

    if (playerDamage >= dragonDamage)
    {
        cout << "You defeated the Dragon!" << endl;
        return true;
    }
    else
    {
        cout << "The Dragon burned you." << endl;
        player.health -= 40;
        return false;
    }
}