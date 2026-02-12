#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int dice1, dice2, dice3;
    cin >> dice1 >> dice2 >> dice3;

    if(dice1 == dice2 && dice2 == dice3) {
        cout << 10000 + (dice1 * 1000) << "\n";
    } else if(dice1 == dice2 || dice1 == dice3) {
        cout << 1000 + (dice1 * 100) << "\n";
    } else if(dice2 == dice3) {
        cout << 1000 + (dice2 * 100) << "\n";
    } else {
        int max_dice = max(dice1, max(dice2, dice3));
        cout << max_dice * 100 << "\n";
    }
    return 0;
}