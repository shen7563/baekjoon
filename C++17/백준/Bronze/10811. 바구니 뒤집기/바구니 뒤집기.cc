#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int arr[101];
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        arr[i] = i;
    }
    for(int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        reverse(arr + a, arr + b + 1);
    }
    for(int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}