#include <iostream>
using namespace std;

int main() {
	int n, m = 0;
	int i, j, k = 0;
	int arr[101] = { 0 };
	cin >> n >> m;
	for (int a = 0; a < m; a++) {
		cin >> i >> j >> k;
		for (int b = i; b <= j; b++) {
			arr[b] = k;
		}
	}

	for (int c = 1; c <= n; c++) {
		cout << arr[c] << ' ';
	}
	return 0;
}