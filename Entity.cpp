#include "Entity.h"
#include "Game.h"

//Constructors

Entity::Entity() {
    _name = "";
    _type = 'P';
    _HP = 0;
    _stamina = 0;
    _defense = 0;
    _condition = 'H';
    _advantage = false;
    _weakness = 'F';
    _gold = 0;
    _is_enemy = false;
}

Entity::Entity(string name, char type, double hp, double stamina, double defense, char condition, bool advantage, char weakness, int gold, bool is_enemy) {
    _name = name;
    _type = type;
    _HP = hp;
    _stamina = stamina;
    _defense = defense;
    _condition = condition;
    _advantage = advantage;
    _weakness = weakness;
    _gold = gold;
    _is_enemy = is_enemy;
}

//Setters:

void Entity::setName(string name) {
    _name = name;
}
void Entity::setType(char type) {
    _type = type;
}
void Entity::setHP(double hp) {
    _HP = hp;
}
void Entity::setStamina(double stamina) {
    _stamina = stamina;
}
void Entity::setDefense(double defense) {
    _defense = defense;
}
void Entity::setCondition(char condition) {
    _condition = condition;
}
void Entity::setAdvantage(bool advantage) {
    _advantage = advantage;
}
void Entity::setGold(int gold) {
    _gold = gold;
}
void Entity::setWeakness(char weakness) {
    _weakness = weakness;
}
void Entity::addPotion(Potion potion) {
    _potions.push_back(potion);
}
void Entity::addEquipment(Equipment equipment) {
    _equipment.push_back(equipment);
}
void Entity::setStartingItems(string equipment) {
    _starting_equipment = equipment;
}
void Entity::setEquipped(Equipment equipped) {
    _equipped = equipped;
}
//void Entity::setCalamity(float calamity) {
  //  _calamity = calamity;
//}

//Getters:

string Entity::getName() {
    return _name;
}
char Entity::getType() {
    return _type;
}
double Entity::getHP() {
    return _HP;
}
double Entity::getStamina() {
    return _stamina;
}
double Entity::getDefense() {
    return _defense;
}
char Entity::getCondition() {
    return _condition;
}
bool Entity::getAdvantage() {
    return _advantage;
}
int Entity::getGold() {
    return _gold;
}
char Entity::getWeakness() {
    return _weakness;
}
string Entity::getStartingItems() {
    return _starting_equipment;
}
Equipment Entity::getEquipped() {
    return _equipped;
}
Potion Entity::accessPotion(Entity player, int choice) {
    return player._potions[choice];
}
vector<Potion> Entity::getPotions() {
    return _potions;
}
vector<Equipment> Entity::getEquipment() {
    return _equipment;
}
//float Entity::getCalamity() {
  //  return _calamity;
//}

//other functions:

//void Entity::swap(int userChoice) {}
//void Entity::drop(int userChoice) {}
//void Entity::usePotion(int userChoice) {}
//void Entity::updateEquipment(int equipIndex, Equipment weapon) {}
