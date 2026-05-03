#ifndef PLAYER_H
#define PLAYER_H

#include "GameObject.h"
#include "Input.h"
#include "Transform.h"

class Player : public GameObject
{
public:
    Player();

    void update(const Input& input);

    float mSpeed{0.03f};
};

#endif
