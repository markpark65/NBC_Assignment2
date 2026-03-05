#include "Magician.h"
#include "Monster.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname) : Player(nickname) {
    job_name = "마법사"; HP = 80; MP = 150; power = 35; defence = 5; accuracy = 15; speed = 10;
}
void Magician::attack() { cout << "마법 화살을 쏩니다!" << endl; }
void Magician::attack(Monster* monster) {
    int damage = (power - monster->getDefence() <= 0) ? 1 : power - monster->getDefence();
    cout << monster->getName() << "에게 마법 화살로 " << damage << "의 피해를 입혔다!" << endl;
    monster->setHP(monster->getHP() - damage);
    if (monster->getHP() > 0) cout << "몬스터 생존 (HP: " << monster->getHP() << ")" << endl;
    else cout << "축하합니다! 승리하셨습니다!" << endl;
}