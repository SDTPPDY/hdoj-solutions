#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

void bubble_sort(int* arr, int n) {
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			if (arr[j] > arr[j + 1]) {
				int tmp = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = tmp;
			}
		}
	}
}

int main() {
	int n, m;
	while (cin >> n >> m && (n || m)) {
		int* arr = new int[n + 1];
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}
		arr[n] = m;
		bubble_sort(arr, n);
		for (int i = 0; i < n + 1; i++) {
			cout << arr[i] << ' ';
		}
		cout << endl;
	}
	return 0;
}