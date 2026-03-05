#include "Monster.h"
#include "Player.h"
#include <iostream>
using namespace std;

Monster::Monster(string name) : name(name), HP(100), power(30), defence(10), speed(10) {}

void Monster::attack(Player* player) {
    int damage = power - player->getDefence();
    if (damage <= 0) damage = 1;

    player->setHP(player->getHP() - damage);
    cout << name << "이(가) " << player->getNickname() << "을 공격하여 " << damage << "의 피해를 입혔습니다!" << endl;

    if (player->getHP() > 0) {
        cout << "* 플레이어의 남은 HP: " << player->getHP() << endl;
    }
    else {
        cout << player->getNickname() << "님이 쓰러졌습니다." << endl;
    }
}