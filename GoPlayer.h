#ifndef GO_PLAYER_H
#define GO_PLAYER_H

#include <iostream>
#include <string>

#include "Coordinate.h"
#include "GoGameState.h"

enum class PlayerBehavior { Human, AI };

struct GoPlayer {
  PlayerColor color;
  PlayerBehavior behavior;
};

Coordinate NextAction();

#endif
