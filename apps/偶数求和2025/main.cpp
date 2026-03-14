#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int main() {
	int n, m;
	while (cin >> n >> m) {
		int* arr = new int[n];
		for (int i = 0; i < n; ++i) {
			arr[i] = 2 * (i + 1);
		}
		for (int i = 0; i < n; i++) {
			int t = m;
			int sum = 0;
			if ((i + m) > n) {
				t = n - i;
				for (int j = 0; j < t; j++) {
					sum += arr[i];
					i++;
				}
			}
			else {
				for (int j = 0; j < t; j++) {
					sum += arr[i];
					i++;
				}
				i--;
			}
			sum /= t;
			cout << sum << ' ';
		}
		cout << endl;
	}

	return 0;
}