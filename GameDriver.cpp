#include "Game.h"

int main() {
    srand (time(NULL));
    Game m_game;
    vector<Entity> players = m_game.introMenu(); //get players
    cout << "Player 1 enters shop: ";
    players[0] = m_game.itemShopMenu(players[0]); //go to shop before starting for player 1
    cout << "Player 2 enters shop: ";
    players[1] = m_game.itemShopMenu(players[1]); //go to shop before starting for player 2
    m_game.playGame(players);

    return 0;
}