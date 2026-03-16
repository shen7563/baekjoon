#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int alpha[26];
    fill(alpha, alpha + 26, -1);
    string s;
    cin >> s;
    for (int i = 0; i < s.length(); i++) {
        if (alpha[s[i] - 'a'] == -1) {
            alpha[s[i] - 'a'] = i;
        }
    }
    for (int i = 0; i < 26; i++) {
        cout << alpha[i] << " ";
    }
    return 0;
}