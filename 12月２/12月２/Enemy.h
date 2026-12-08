#pragma once
#include <string>
class Enemy
{
private:
	std::string name;
	int hp;

public:
	Enemy(const std::string& name, int hp);
	~Enemy();
	void Display() const;

	void TakeDamage(int damage);

	int GetHp() const;
	const std::string& GetName() const;
};

