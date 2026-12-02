#ifndef GO_GAME_H
#define GO_GAME_H

#include <iostream>

#include <SFML/Graphics.hpp>

#include "Coordinate.h"
#include "GoPlayer.h"
#include "GoGameState.h"
#include "GoGameEngine.h"
#include "GoView.h"

class GoGame {
public:
    GoGame();
    int start();
    void end();
private:
    GoPlayer white;
    GoPlayer black;
    GoGameState state;
    GoGameEngine engine;
    GoView view;

    void debugSetup();
    void TEMPrespondToClick(std::vector<sf::Event> &eventList);
};

#endif
