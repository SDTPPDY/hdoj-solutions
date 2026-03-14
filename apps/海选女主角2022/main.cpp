/*
#include <iostream>
#include <cmath>
using namespace std;

int arr[1001][1001];

int main() {
	int m, n;
	while (cin >> m >> n) {
		int x;
		for (int i = 0; i < m; ++i) {
			for (int j = 0; j < n; ++j) {
				cin >> x;
				arr[i][j] = x;
			}
		}
		int line, list, max = -1;
		int middle;
		for (int i = 0; i < m; ++i) {
			for (int j = 0; j < n; ++j) {
				middle = abs(arr[i][j]);
				if (middle > max) {
					max = middle;
					line = i; list = j;
				}
			}
		}
		cout << line + 1 << ' ' << list + 1 << ' ' << arr[line][list] << endl;
	}

	return 0;
}
*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int m, n;
	while (cin >> m >> n) {
		int x;
		int line, list, max = -1;
		for (int i = 0; i < m; ++i) {
			for (int j = 0; j < n; ++j) {
				cin >> x;
				if (abs(x) > abs(max)) {
					max = x;
					line = i; list = j;
				}
			}
		}
		cout << line + 1 << ' ' << list + 1 << ' ' << max << endl;
	}

	return 0;
}