#include <iostream>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include "Monster.h"

using namespace std;

int main() {
    string nickname;
    int job_choice;
    string jobs[] = { "전사", "마법사", "도적", "궁수" };

    cout << "* 닉네임을 입력해주세요: "; cin >> nickname;
    cout << "<전직 시스템>\n" << nickname << "님, 환영합니다!\n* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) cout << (i + 1) << ". " << jobs[i] << endl;
    cout << "선택: "; cin >> job_choice;

    Player* player = nullptr;
    switch (job_choice) {
    case 1: player = new Warrior(nickname); break;
    case 2: player = new Magician(nickname); break;
    case 3: player = new Thief(nickname); break;
    case 4: player = new Archer(nickname); break;
    default: cout << "잘못된 입력입니다." << endl; return 1;
    }

    Monster* slime = new Monster("대왕 슬라임");
    player->printPlayerStatus();

    // 전투 시뮬레이션
    player->attack();
    player->attack(slime);

    if (slime->getHP() > 0) {
        cout << "\n--- 몬스터의 턴 ---" << endl;
        slime->attack(player);
    }

    // 메모리 해제
    if (player != nullptr) delete player;
    delete slime;

    return 0;
}