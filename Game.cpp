#include "Game.h"
#include "Map.h"

vector<string> split(string line) {
    int lineLength = line.length();
    vector<string> lineInfo;
    int breakerIndex = 0;
    for (int i = 0; i <= lineLength; i++) {
        if (line[i] == '|' || i == lineLength) {
            lineInfo.push_back(line.substr(breakerIndex, i - breakerIndex));
            breakerIndex = i + 1;
        }
    }
    return lineInfo;
}

bool stob(string word) {
    bool boolean;
    if (word == "true") {
        boolean = true;
    }
    else if (word == "false") {
        boolean = false;
    }
    return boolean;
}

//void Game::setPlayer(int player, vector<Entity> playerList) {}
//Entity Game::getPlayer() {}

vector<Entity> Game::loadEntity(string filename) {
    ifstream filein(filename);
    string line;
    vector<string> allInfo;
    vector<Entity> loadedCharacters;
    
    int lineNum = 1;

    while (getline(filein, line)) {
    
        if (lineNum == 1) { //This just makes it not read the first line of all the files I have
            lineNum++;
            continue;
        }

        Entity temp;
        Equipment equipped;

        allInfo = split(line); //Gathers all the information from one line and puts it into a vector
        temp.setName(allInfo[0]);
        temp.setType((allInfo[1])[0]);
        temp.setHP(stod(allInfo[2]));
        temp.setStamina(stod(allInfo[3]));
        temp.setDefense(stod(allInfo[4]));
        temp.setCondition((allInfo[5])[0]);
        temp.setAdvantage(stob(allInfo[6]));
        temp.setWeakness((allInfo[7])[0]);
        temp.setGold(stoi(allInfo[8]));
        temp.setStartingItems(allInfo[9]);

        //something for number of those items
        //ultimate

        loadedCharacters.push_back(temp);

        lineNum++;
    }
    
    filein.close();
    return loadedCharacters;
}

vector<Equipment> Game::loadWeapons(string filename) {
    ifstream filein("equipment.txt");
    string line;
    vector<string> allInfo;
    vector<Equipment> loadedWeapons;

    int lineNum = 1;

    while (getline(filein, line)) {
        if (lineNum == 1) {
            lineNum++;
            continue;
        }

        Equipment temp;

        allInfo = split(line);

        temp.name = allInfo[0];
        temp.description = allInfo[1];
        temp.type = (allInfo[2])[0];
        temp.damage = stod(allInfo[3]);
        temp.element = allInfo[4][0];
        temp.price = stod(allInfo[5]);

        loadedWeapons.push_back(temp);

        lineNum++;
    }
    filein.close();
    return loadedWeapons;
    
}

vector<Potion> Game::loadPotions(string filename) {
    ifstream infile("potions.txt");
    string line;
    vector<string> allInfo;
    vector<Potion> loadedPotions;

    int lineNum = 0;

    while (getline(infile, line)) {
        if (lineNum == 0) {
            lineNum++;
            continue;
        }

        Potion temp;

        allInfo = split(line);

        temp.name = allInfo[0];
        temp.description = allInfo[1];
        temp.type = allInfo[2][0];
        temp.effect_value = stod(allInfo[3]);
        temp.price = stoi(allInfo[4]);
        temp.potion_type = allInfo[5][0];

        loadedPotions.push_back(temp);

        lineNum++;
    }

    infile.close();
    return loadedPotions;

}

void Game::displayStats(Entity player) {

    cout << "Name: " << player.getName() << endl;
    cout << "Type: " << player.getType() << endl;
    cout << "HP: " << player.getHP() << endl;
    cout << "Stamina: " << player.getStamina() << endl;
    cout << "Defense: " << player.getDefense() << endl;
    cout << "Condition: " << player.getCondition() << endl;
    cout << "Advantage: " << player.getAdvantage() << endl;
    cout << "Elemental Weakness: " << player.getWeakness() << endl;
    cout << "Gold: " << player.getGold() << endl;
    cout << "Ultimate: " << endl; //add this feature in still
}

void Game::displayPotions(vector<Potion> listOfPotions) {
    int listSize = listOfPotions.size();

    for (int i = 0; i < listSize; i++) {
        cout << "Option " << i << ": " << endl;
        cout << "Name: " << listOfPotions[i].name << endl;
        cout << "Description: " << listOfPotions[i].description << endl;
        cout << "Type: " << listOfPotions[i].type << endl;
        cout << "Effect Value: " << listOfPotions[i].effect_value << endl;
        cout << "Potion Type: " << listOfPotions[i].potion_type << endl;
        cout << "Cost: " << listOfPotions[i].price << endl;
        cout << "---------------------" << endl;
    }
}

void Game::displayWeapons(vector<Equipment> listOfWeapons) {
    int listSize = listOfWeapons.size();

    for (int i = 0; i < listSize; i++) {
        cout << "Option " << i << ": " << endl;
        cout << "Name: " << listOfWeapons[i].name << endl;
        cout << "Damage: " << listOfWeapons[i].damage << endl;
        cout << "Type: " << listOfWeapons[i].type << endl;
        cout << "Element: " << listOfWeapons[i].element << endl;
        cout << "Price: " << listOfWeapons[i].price << endl;
        cout << "----------------------" << endl;
    }
}

vector<Entity> Game::introMenu() {
    string player1Choice;
    string player2Choice;
    vector<Entity> playersOfGame;

    cout << "Welcome to the Odyssey!" << endl;
    _players = loadEntity("players.txt");
    _enemies = loadEntity("enemies.txt");

    for (int i = 0; i < 6; i++) {
        cout << _players[i].getName() << " loaded!" << endl;
    }

    cout << "Which character would player 1 like to choose? Enter a number." << endl;
    cout << "(1) Odysseus (2) Argos (3) Circe (4) Achilles (5) Colin West (6) Daniel Bolton" << endl;

    getline(cin, player1Choice);
    playersOfGame.push_back(_players[stoi(player1Choice) - 1]);
    
    cout << playersOfGame[0].getName() << " successfully chosen as player 1!" << endl;

    cout << "Which character would player 2 like to choose? Enter a number." << endl;
    cout << "(1) Odysseus (2) Argos (3) Circe (4) Achilles (5) Colin West (6) Daniel Bolton" << endl;

    getline(cin, player2Choice);
    playersOfGame.push_back(_players[stoi(player2Choice) - 1]);

    cout << playersOfGame[1].getName() << " successfully chosen as player 2!" << endl;

    return playersOfGame;
}

Entity Game::usePotion(Entity player, int index) {
    if (player.getPotions().size() == 0) {
        cout << "You don't have any potions, what are you doing?" << endl;
        return player;
    }

    if (player.accessPotion(player, index).potion_type == 'H') {
        player.setHP(player.getHP() + player.accessPotion(player, index).effect_value);
    }
    else if (player.accessPotion(player, index).potion_type == 'S') {
        player.setStamina(player.getStamina() + player.accessPotion(player, index).effect_value);
    }
    else if (player.accessPotion(player, index).potion_type == 'B') {
        player.setHP(player.getHP() + player.accessPotion(player, index).effect_value);
        player.setStamina(player.getStamina() + player.accessPotion(player, index).effect_value);
    }
    //else if (player.accessPotion(player, index).potion_type == 'C') {} cleanse thing
    //else if (player.accessPotion(player, index).potion_type == 'D') {} increase damage to weapon

    return player;
}

Entity Game::normalMenu(Entity player, Map gameMap, int playersTurn) {
    string choice;
    while (choice != "5") {
        cout << "(1) Move" << endl << "(2) Swap/Drop Weapon" << endl << "(3) Use Potion" 
        << endl << "(4) Print Player Stats" << endl << "(5) Quit" << endl;  
        getline(cin, choice);
        if (choice != "1" && choice != "2" && choice != "3" && choice != "4" && choice != "5") {
            cout << "Thats not even a choice, do better." << endl;
        }
        if (choice == "1") {
            int moveNum = rand() % 6 + 1;
            player.mapPlace += moveNum;

            if (player.mapPlace > 50) {
                cout << "Player " << playersTurn + 1 << " reached Ithaca first and won the game!" << endl;
                exit(0);
            }

            //gameMap.setMapPos("\033[41mx", playersTurn, player.mapPlace);
            gameMap = gameMap.mapDriver(gameMap, player.mapPlace, playersTurn);
            bool isRed = gameMap.isRed(playersTurn, player.mapPlace);

            if (isRed) {
                int randomNumber;
                randomNumber = rand() % _enemies.size() + 1;
                combat(player, _enemies[randomNumber]);
                if (player.getHP() <= 0) {
                    cout << "You died. Other player wins." << endl;
                    exit(0);
                }
            }
            return player;
        }
        else if (choice == "2") {
            string optionChoice;
            displayWeapons(player.getEquipment());
            getline(cin, optionChoice);
            player.setEquipped(player.getEquipment()[stoi(optionChoice)]);
            return player;
        }
        else if (choice == "3") {
            string option;
            displayPotions(player.getPotions());
            getline(cin, option);
            usePotion(player, stoi(option));
        }
        else if (choice == "4") {
            displayStats(player);
        }
        else if (choice == "5") {
            cout << "Ending turn..." << endl;
        }
    }
    return player;
}

Entity Game::itemShopMenu(Entity player) {
    vector<Potion> potions = loadPotions("potions.txt");
    vector<Equipment> weapons = loadWeapons("equipment.txt");
    cout << endl;
    string option;
    
    while (option != "3") {
        cout << "(1) Buy Weapon" << endl << "(2) Buy Potion" << endl << "(3) Leave Shop" << endl;
        getline(cin, option);
        
        if (option != "1" && option != "2" && option != "3") {
            cout << "How about you try entering a valid number?" << endl;
        }

        if (option == "1") {
            string weapon_choice;
            displayWeapons(weapons);
            getline(cin, weapon_choice);

            if (player.getGold() >= weapons[stoi(weapon_choice)].price) {
                player.addEquipment(weapons[stoi(weapon_choice)]);
                cout << "Successfully purchased item. Now get out of my store." << endl;
                player.setGold(player.getGold() - weapons[stoi(weapon_choice)].price);
                return player;
            }
            else {
                cout << "If you weren't broke you'd be able to afford that, buy something else." << endl;
            }
        }

        else if (option == "2") {
            string potion_choice;
            displayPotions(potions);
            getline(cin, potion_choice);

            if (player.getGold() >= potions[stoi(potion_choice)].price) {
                player.addPotion(potions[stoi(potion_choice)]);
                cout << "Successfully purchased item. Now get out of my store." << endl;
                player.setGold(player.getGold() - potions[stoi(potion_choice)].price);
                return player;
            }
            else {
                cout << "If you weren't broke you'd be able to afford that, buy something else." << endl;
            }

        }
    }
    return player;
}

void Game::playGame(vector<Entity> players) {
    vector<Equipment> weapons = loadWeapons("equipment.txt");
    
    Map gameMap = Map(2, 50);
    gameMap.initializeMap();

    int weaponsSize = weapons.size();

    for (int i = 0; i < 2; i++) { //this for loop actually sets the starting weapons for each player.
        int lineLength = players[i].getStartingItems().length();
        int index;
        for (int j = 0; j < lineLength; j++) {
            if (players[i].getStartingItems()[j] == ',') {
                index = j;
                break;
            }
        }
        
        for (int j = 0; j < weaponsSize; j++) {
            
            if (weapons[j].name == players[i].getStartingItems().substr(index + 1)) {
                players[i].setEquipped(weapons[j]);
            }
        }
    }

    int playersTurn = 0;
    while (playersTurn != -1) {
        if (playersTurn == 0) {
            cout << "Player 1's turn: " << endl;
        }
        else if (playersTurn == 1) {
            cout << "Player 2's turn: " << endl;
        }
        players[playersTurn] = normalMenu(players[playersTurn], gameMap, playersTurn);
        if (playersTurn == 0) {
            playersTurn = 1;
        }
        else if (playersTurn == 1) {
            playersTurn = 0;
        }
    }
}

double Game::combat(Entity player, Entity enemy) {

    int turn;
    if (player.getAdvantage() == true && enemy.getAdvantage() == false) {
        turn = 1;
    }
    else if (player.getAdvantage() == false && enemy.getAdvantage() == true) {
        turn = 2;
    }
    else if (player.getAdvantage() == false && player.getAdvantage() == false) {
        turn = 1;
    }

    while (turn != 3) {
        if (turn == 1) {
            displayStats(player);
            string choice;
            cout << "(1) Attack (2) Use Potion (3) Swap Weapon (4) Attempt to Run (5) Use Ultimate Ability" << endl;
            getline(cin, choice);
            if (choice == "1") {
                int randNum = rand() % 4 + 1; //make it so there's a 1/4 chance of missing.
                if (randNum != 4) {
                    enemy.setHP(enemy.getHP() - player.getEquipped().damage);
                    cout << endl << enemy.getName() << "'s HP: " << enemy.getHP() << endl << endl;
                    if (enemy.getHP() <= 0) {
                        cout << "You won this battle!" << endl;
                        break;
                    }
                }
            }
            else if (choice == "2") {
                string option;
                displayPotions(player.getPotions());
                getline(cin, option);
                usePotion(player, stoi(option));
            }
            else if (choice == "3") {
                
            }
            else if (choice == "4") {
                int randomNumber = rand() % 2 + 1;
                if (randomNumber == 1) {
                    cout << "You successfully escaped, lucky..." << endl;
                    break;
                }
                else if (randomNumber == 2) {
                    cout << "Sucks to suck, you got caught and didn't escape." << endl;
                }
            }
            else if (choice == "5") {
                
            }
        }
        else if (turn == 2) {
            int diceRoll = rand() % 4 + 1;
            if (diceRoll != 4) {
                cout << enemy.getName() << " lands a hit on you." << endl;
                player.setHP(player.getHP() - 13);
                if (player.getHP() <= 0) {
                    turn = 3;
                }
            }
        }
        if (turn == 1) {
            turn = 2;
        }
        else if (turn == 2) {
            turn = 1;
        }
    }
    return player.getHP();
}