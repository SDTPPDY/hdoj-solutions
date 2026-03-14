#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
using namespace std;

void bubble_sort(int*& arr, int n) {
	for (int i = 0; i < n - 1; ++i) {
		for (int j = 0; j < n - 1; ++j) {
			if (abs(arr[j]) < abs(arr[j + 1])) {
				int tmp = arr[j]; 
				arr[j] = arr[j + 1]; 
				arr[j + 1] = tmp;
			}
		}
	}
}

int main() {
	int n;
	while (cin >> n && n) {
		int* arr = new int[n];
		int x;
		for (int i = 0; i < n; ++i) {
			cin >> x;
			arr[i] = x;
		}
		bubble_sort(arr, n);
		for (int i = 0; i < n; ++i) {
			cout << arr[i] << ' ';
		}
		cout << endl;
	}
	return 0;
}