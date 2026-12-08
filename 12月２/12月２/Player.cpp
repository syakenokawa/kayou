#include "Player.h"
#include"Enemy.h"
#include <iostream>

Player::Player() = default;

Player::~Player() = default;

// UŒ‚‘ÎÛ‚ğİ’è
void Player::SetTarget(std::shared_ptr<Enemy> enemy)
{
    // ‘O‚ÌUŒ‚‘ÎÛ‚ğè•ú‚·
    target.reset();

    // ”Ô†‚ğŠm”F
    if (enemy == nullptr)
    {
        std::cout << "w’è‚³‚ê‚½”Ô†‚Í‘¶İ‚µ‚Ü‚¹‚ñ\n";
        return;
    }

    // UŒ‚‘ÎÛ‚ğ•Û
    target = enemy;

    std::cout << target->GetName()
        << "‚ğUŒ‚‘ÎÛ‚É‚µ‚Ü‚µ‚½\n";
}

// UŒ‚
void Player::Attack()
{
    if (target == nullptr)
    {
        std::cout << "UŒ‚‘ÎÛ‚ª‚¢‚Ü‚¹‚ñ\n";
        return;
    }

    target->TakeDamage(30);
}

// UŒ‚‘ÎÛ‚ğè•ú‚·
void Player::ReleaseTarget()
{
    target.reset();

    std::cout << "UŒ‚‘ÎÛ‚ğè•ú‚µ‚Ü‚µ‚½\n";
}