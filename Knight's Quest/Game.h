#ifndef GAME_H
#define GAME_H

#include <string>
#include <vector>
#include <map>

using namespace std;

// This struct stores all information about the knight
struct Knight
{
    string name;     // Knight's name
    int health;      // Knight's health points
    int strength;    // Knight's attack strength
    int potions;     // Number of healing potions
};

// Shows game introduction
void showIntro();

// Shows current knight stats
void showStats(const Knight& player);

// Calculates damage and returns it
int calculateDamage(int attackerStrength);

// Increases knight strength
void trainKnight(Knight& player);

// Fight a regular enemy
void fightEnemy(Knight& player);

// Fight the dragon and return true if won
bool fightDragon(Knight& player);

// Use a potion to heal
void usePotion(Knight& player);

#endif