#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int N, M;
	int a, b;
	int arr[101];
	cin >> N >> M;
	for (int i = 1; i <= N; i++) {
		arr[i] = i;
	}
	for (int i = 0; i < M; i++) {
		cin >> a >> b;
		for (int j = 0; j <= (b - a) / 2; j++) {
			swap(arr[a + j], arr[b - j]);
		}
	}
	for (int i = 1; i <= N; i++) {
		cout << arr[i] << " ";
	}
	return 0;
}