#include <iostream>
using namespace std;

int main() {
    int x, n, a, b = 0;
    int sum = 0;
    cin >> x >> n;
    for (int i = 0; i < n; i++) {
        cin >> a >> b;
        sum += a * b;
    }
    if (sum == x) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }
    return 0;
}