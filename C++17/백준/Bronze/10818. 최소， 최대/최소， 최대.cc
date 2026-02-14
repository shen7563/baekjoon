#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    int arr[1000000];
    cin >> n;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int max = *max_element(arr, arr + n);
    int min = *min_element(arr, arr + n);
    cout << min << " " << max << "\n";
    return 0;
}