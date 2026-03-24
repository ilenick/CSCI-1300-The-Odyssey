#ifndef ENTITY_H
#define ENTITY_H

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

struct Potion {
    string name;
    char type;
    double effect_value;
    int price;
    string description;
    char potion_type;
};

struct Equipment {
    string name;
    char type; //D = damage type, S = sheild type
    char element;//E, A, F, E
    double damage;
    double defense;
    double price;
    string description;
};

class Entity {
    private:
        string _name;
        double _HP;
        double _stamina;
        double _defense;
        char _condition;
        bool _advantage;
        vector<Potion> _potions;
        vector<Equipment> _equipment;
        float _calamity;
        int _gold;
        bool _is_enemy;
        char _type;
        char _weakness;
        string _starting_equipment;
        Equipment _equipped;
        
    public:
        int mapPlace = 0;
        
        Entity();
        Entity(string name, char type, double hp, double stamina, double defense, char condition, bool advantage, char weakness, int gold, bool is_enemy);
        
        void setEquipment(string name, char type, char element, double defense, double damage, double price);
        void setName(string name);
        void setType(char type);
        void setHP(double hp);
        void setStamina(double stamina);
        void setDefense(double defense);
        void setCondition(char condition);
        void setAdvantage(bool advantage);
        void setGold(int gold);
        void setWeakness(char weakness);
        void addPotion(Potion potion);
        void addEquipment(Equipment equipmemt);
        void setStartingItems(string equipment);
        void setEquipped(Equipment equipped);
        //void setCalamity(float calamity);

        string getName();
        char getType();
        double getHP();
        double getStamina();
        double getDefense();
        char getCondition();
        bool getAdvantage();
        int getGold();
        char getWeakness();
        string getStartingItems();
        vector<Potion> getPotions();
        vector<Equipment> getEquipment();
        Potion accessPotion(Entity player, int choice);
        Equipment accessEquipment(int choice);
        Equipment getEquipped();
        //float getCalamity();
        //int getPlayer();

        //void swap(int userChoice);
        //void drop(int userChoice);
};

#endif