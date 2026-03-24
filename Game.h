#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include "Entity.h"
#include "Map.h"

using namespace std;

class Game {
    private:
        vector<Entity> _players;
        vector<Entity> _enemies;
        vector<Potion> _allPotions;
        vector<Equipment> _allEquip;    

    public:
        void setPlayer(int player, vector<Entity> playersOfGame);
        Entity getPlayer();
        double combat(Entity player, Entity enemy);
        void shop(vector<Potion> all_potions, vector<Equipment> all_equip);
        vector<Entity> loadEntity(string filename);
        vector<Equipment> loadWeapons(string filename);
        vector<Potion> loadPotions(string filename);
        void playGame(vector<Entity> players);
        vector<Entity> introMenu();
        Entity normalMenu(Entity player, Map gameMap, int playersTurn);
        Entity usePotion(Entity player, int index);
        void displayStats(Entity player);
        void displayPotions(vector<Potion> listOfPotions);
        void displayWeapons(vector<Equipment> listOfWeapons);
        Entity itemShopMenu(Entity player);

};

#endif