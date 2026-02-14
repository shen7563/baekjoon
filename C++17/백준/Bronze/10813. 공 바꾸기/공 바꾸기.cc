#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int arr[101];
	int N, M;
	int I, J;
	cin >> N >> M;
	for (int i = 1; i <= N; i++) {
		arr[i] = i;
	}
	for (int i = 0; i < M; i++) {
		cin >> I >> J;
		swap(arr[I], arr[J]);
	}
	for (int i = 1; i <= N; i++) {
		cout << arr[i] << " ";
	}
}