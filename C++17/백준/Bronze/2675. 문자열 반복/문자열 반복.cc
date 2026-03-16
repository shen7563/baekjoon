#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        int r;
        string s;
        cin >> r >> s;
        string result;
        for(int i = 0; i < s.size(); i++) {
            for(int j = 0; j < r; j++) {
                result += s[i];
            }
        }
        cout << result << "\n";
    }
    return 0;
}