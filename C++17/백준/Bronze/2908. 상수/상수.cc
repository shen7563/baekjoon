#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s1, s2;
    cin >> s1 >> s2;

    reverse(s1.begin(), s1.end());
    int num1 = stoi(s1);
    reverse(s2.begin(), s2.end());
    int num2 = stoi(s2);
    cout << max(num1, num2) << "\n";
    
    return 0;
}