#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int count = 0;
    string s;
    getline(cin, s);

    stringstream ss(s);

    string word;
    while (ss >> word) {
        count++;
    }
    cout << count << "\n";
    return 0;
}