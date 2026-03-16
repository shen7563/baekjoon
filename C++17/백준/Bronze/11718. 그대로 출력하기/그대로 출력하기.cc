#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s;
    while(true) {
        getline(cin, s);
        if(s == "") {
            break;
        }
        cout << s << "\n";
    }
    return 0;
}