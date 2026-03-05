#include "Archer.h"
#include "Monster.h"
#include <iostream>
using namespace std;

Archer::Archer(string nickname) : Player(nickname) {
    job_name = "궁수"; HP = 110; MP = 40; power = 22; defence = 10; accuracy = 25; speed = 15;
}
void Archer::attack() { cout << "화살을 발사합니다!" << endl; }
void Archer::attack(Monster* monster) {
    int total_dmg = (power - monster->getDefence() <= 0) ? 1 : power - monster->getDefence();
    int sub_dmg = (total_dmg / 3 == 0) ? 1 : total_dmg / 3;
    for (int i = 0; i < 3; i++) cout << monster->getName() << "에게 화살로 " << sub_dmg << "의 피해를 입혔다!" << endl;
    monster->setHP(monster->getHP() - (sub_dmg * 3));
    if (monster->getHP() > 0) cout << "몬스터 생존 (HP: " << monster->getHP() << ")" << endl;
    else cout << "축하합니다! 승리하셨습니다!" << endl;
}