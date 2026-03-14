#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
using namespace std;

int shuixian(int x) {
	int g = 0, s = 0, b = 0;
	g = x % 10; s = (x % 100) / 10; b = x / 100;
	x = x - pow(g, 3) - pow(s, 3) - pow(b, 3);
	if (!x) {
		return 1;
	}
	else {
		return 0;
	}
}

int main() {
	int m, n;
	while (cin >> m >> n) {
		int a = 0;
		for (int i = m; i <= n; ++i) {
			if (shuixian(i)) {
				cout << i << ' ';
				a++;
			}
		}
		if (!a) {
			cout << "no";
		}
		cout << endl;
	}

	return 0;
}