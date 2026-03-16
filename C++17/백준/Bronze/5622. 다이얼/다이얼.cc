#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string str[8] = {"ABC", "DEF", "GHI", "JKL", "MNO", "PQRS", "TUV", "WXYZ"};
    string input;
    cin >> input;
    int time = 0;
    for (int i = 0; i < input.size(); i++) {
        for (int j = 0; j < 8; j++) {
            if (str[j].find(input[i]) != string::npos) {
                time += j + 3;
                break;
            }
        }
    }
    cout << time << "\n";
    return 0;
}