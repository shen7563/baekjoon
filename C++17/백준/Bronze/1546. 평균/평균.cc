#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    cin >> n;
    double arr[1000];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    double max = *max_element(arr, arr + n);
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i] / max * 100;
    }
    cout << sum / n << "\n";

    return 0;
}