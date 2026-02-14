#include <iostream>
using namespace std;

int main() {
    int max = 0;
    int index = 0;
    int num[9];
    for (int i = 0; i < 9; i++) {
        cin >> num[i];
        if (max < num[i]) {
            max = num[i];
            index = i;
        }
    }
    cout << max << endl;
    cout << index + 1 << endl;
    return 0;
}
