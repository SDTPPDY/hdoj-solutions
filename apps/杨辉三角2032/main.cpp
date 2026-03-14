#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

/*int C(int m, int n) {
	int ret = 1;
	if ((m - n) < n) {
		n = m - n;
	}
	if (n == 0 || m == n) {
		ret = 1;
	}
	else {
		ret = C(m - 1, n) + C(m - 1, n - 1);
	}
	return ret;
}*/

int C[35][35] = { 0 };

void inc() {
	C[0][0] = { 1 };
	for (int i = 1; i < 31; ++i) {
		for (int j = 0; j <= i; ++j) {
			if (i == j || j == 0) {
				C[i][j] = { 1 };
			}
			else {
				C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
			}
		}
	}
}
int main() {
	int m;
	inc();
	while (cin >> m) {
		for (int i = 0; i < m; ++i) {
			for (int j = 0; j <= i; ++j) {
				cout << C[i][j];
				if (j != i) {
					cout << ' ';
				}
			}
			cout << endl;
		}
		cout << endl;
	}

	return 0;
}