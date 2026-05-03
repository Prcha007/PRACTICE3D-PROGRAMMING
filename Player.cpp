#include "Player.h"

Player::Player()
{
    mTransform = new Transform{};
}

void Player::update(const Input& input)
{
    if (input.A)
        mTransform->position.x -= mSpeed;

    if (input.D)
        mTransform->position.x += mSpeed;
}
