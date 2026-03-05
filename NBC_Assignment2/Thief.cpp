#include "Thief.h"
#include "Monster.h"
#include <iostream>
using namespace std;

Thief::Thief(string nickname) : Player(nickname) {
    job_name = "도적"; HP = 100; MP = 50; power = 20; defence = 8; accuracy = 20; speed = 25;
}
void Thief::attack() { cout << "빠르게 단검을 찌릅니다!" << endl; }
void Thief::attack(Monster* monster) {
    int total_dmg = (power - monster->getDefence() <= 0) ? 1 : power - monster->getDefence();
    int sub_dmg = (total_dmg / 5 == 0) ? 1 : total_dmg / 5;
    for (int i = 0; i < 5; i++) cout << monster->getName() << "에게 단검으로 " << sub_dmg << "의 피해를 입혔다!" << endl;
    monster->setHP(monster->getHP() - (sub_dmg * 5));
    if (monster->getHP() > 0) cout << "몬스터 생존 (HP: " << monster->getHP() << ")" << endl;
    else cout << "축하합니다! 승리하셨습니다!" << endl;
}