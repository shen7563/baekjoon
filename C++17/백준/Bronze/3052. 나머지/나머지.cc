#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    bool arr[42] = {false,};
    for(int i = 0; i < 10; i++) {
        int a;
        cin >> a;
        arr[a % 42] = true;
    }
    int count = 0;
    for(int i = 0; i < 42; i++) {
        if(arr[i]) count++;
    }
    cout << count << "\n";
    return 0;
}