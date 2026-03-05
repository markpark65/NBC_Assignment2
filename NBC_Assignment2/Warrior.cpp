#include "Warrior.h"
#include "Monster.h"
#include <iostream>
using namespace std;

Warrior::Warrior(string nickname) : Player(nickname) {
    job_name = "전사"; HP = 150; MP = 30; power = 25; defence = 15; accuracy = 10; speed = 10;
}
void Warrior::attack() { cout << "검을 크게 휘두릅니다!" << endl; }
void Warrior::attack(Monster* monster) {
    int damage = (power - monster->getDefence() <= 0) ? 1 : power - monster->getDefence();
    cout << monster->getName() << "에게 검을 휘둘러 " << damage << "의 피해를 입혔다!" << endl;
    monster->setHP(monster->getHP() - damage);
    if (monster->getHP() > 0) cout << "몬스터 생존 (HP: " << monster->getHP() << ")" << endl;
    else cout << "축하합니다! 승리하셨습니다!" << endl;
}