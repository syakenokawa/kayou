#pragma once
#include"Enemy.h"
#include <memory>


class Player
{
private:
    std::shared_ptr<Enemy> target;

public:
    Player();
    ~Player();

    // 攻撃対象を設定
    void SetTarget(std::shared_ptr<Enemy> enemy);

    // 攻撃
    void Attack();

    // 攻撃対象を手放す
    void ReleaseTarget();
};
