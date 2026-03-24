#ifndef MAP_H
#define MAP_H

#include <iostream>
#include <stdio.h>     
#include <stdlib.h>     
#include <time.h>

using namespace std;

class Map{
    public:
    // Constructor
    Map();
    // Parametrized Constructor
    Map(int players_num, int size);
    void setMapPos(string value, int playerID, int index);
    string getMapPos(int playerID, int index);
    void initializeMap();
    bool isRed(int player, int location);
    Map mapDriver(Map gameMap, int player1, int player2);

    private:
    string m_mapArr[2][50] = {};
};

#endif