#include "Map.h"
#include "Game.h"

#define RED "\033[41m"     /* Red */
#define GREEN "\033[42m"   /* Green */
#define BLUE "\033[44m"    /* Blue */
#define MAGENTA "\033[45m" /* Magenta */
#define CYAN "\033[46m"    /* Cyan */
#define RESET "\033[0m"

Map::Map(){}

Map::Map(int players_num, int size){
    // Adjusted the size of the map to 2x50
    m_mapArr[players_num][size] = {};
}

// setter for position on map given the value and which player and then the index for their lane
void Map::setMapPos(string value, int playerID, int index){
    m_mapArr[playerID][index] = value;
}

// getter for position on map given which player and then the index for their lane
string Map::getMapPos(int playerID, int index){
    return m_mapArr[playerID][index];
}

void Map::initializeMap(){

    // variables to hold random numbers
    int rand_num1, rand_num2;

    for (int i = 0; i < 50; i++){
        /* generate secret number between 1 and 10: */
        rand_num1 = rand() % 10 + 1;
        rand_num2 = rand() % 10 + 1;

        // These conditions roughly set probability for red, green, and blue tiles to roughly 1/3ish
        // Remember, the map is ALWAYS randomized at the start of a new game!!!!
        if (rand_num1 <= 3){
            // Keep in mind, I told the compiler that writing the word RED represents the string "\033[41m"
            m_mapArr[0][i] = RED;
        }
        else if (rand_num1 <=6){
            // Keep in mind, I told the compiler that writing the word GREEN represents the string "\033[42m"
            m_mapArr[0][i] = GREEN;
        }
        else{
            // Keep in mind, I told the compiler that writing the word GREEN represents the string "\033[44m"
            m_mapArr[0][i] = BLUE;
        }

        // This part populates the other lane for the second player
        if (rand_num2 <= 3){
            m_mapArr[1][i] = RED;
        }
        else if (rand_num2 <=6){

            m_mapArr[1][i] = GREEN;
        }
        else{
            m_mapArr[1][i] = BLUE;
        }
    }

}

bool Map::isRed(int player, int location) {
    return m_mapArr[player][location] == "\033[41m";
}

Map Map::mapDriver(Map starterMap, int player, int playerNumber) {
    /* initialize random seed: */

    //Map starterMap = Map();
    // initialize tiles
    //starterMap.initializeMap();

    // demonstrate tiles = these numbers will show up to
    // this top lane corresponds to player 1
    for(int i = 0; i < 50; i++){

        //if (starterMap.getMapPos(0, i) == )
        if (i == player && playerNumber == 0) {
            cout << starterMap.getMapPos(0,i) << "x " << RESET;
        }
        else {
            cout << starterMap.getMapPos(0,i) << "  " << RESET;
        }
    }

    cout << endl;

    // this bottom lane corresponds to player 2
    for(int i = 0; i < 50; i++){
        if (i == player && playerNumber == 1) {
            cout << starterMap.getMapPos(1,i) << "x " << RESET;
        }
        else {
            cout << starterMap.getMapPos(1,i) << "  " << RESET;
        }
    }

    // // Use RESET to revert back to the default terminal text color when done
    cout << RESET << endl;

    return starterMap;
}
