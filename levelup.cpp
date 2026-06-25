//レベルアップシステム実装の例（ターミナル上で動作確認）
#include <iostream>
#include <cmath>

using namespace std;

class Enemy;

class Player {
private:
    int level = 1;
    int hp = 100;
    int attack = 10;
    int exp = 0;

public:
    void gainExp(int amount);
    void levelUp();
};

int requiredExp (int level) {
    return static_cast<int>( 100 * pow(1.5, level - 1));
    //powは累乗を示しています。拡張子<cmath>は様々な数学的処理を可能にする拡張子なので使えるようにしましょう。
}

void Player::gainExp(int amount) {
    exp += amount;
    levelUp();
}

void Player::levelUp() {
    while (exp >= requiredExp(level)) {
        exp -= requiredExp(level);
        level ++;

        hp += 10;
        attack += 5;

        cout << "Level Up! Now Level: " << level << endl;
        cout << "Your HP: " << hp << endl;
        cout << "Your attack: " << attack << endl;
    }
}

int main () {
    Player p;
    p.gainExp(300);
}