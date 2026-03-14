#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <stack>
using namespace std;

char base[17] = "0123456789ABCDEF";

int main() {
	stack<char> num;
	int r, chg;
	while (cin >> r >> chg) {
		int tag = 0;
		if (r < 0) {
			r = -r;
			tag = 1;
		}

		while (1) {
			num.push(base[r % chg]);
			r /= chg;
			if (r == 0) {
				break;
			}
		}
		if (tag) {
			cout << '-';
		}

		while (!num.empty()) {
			cout << num.top();
			num.pop();
		}

		cout << endl;
	}
	return 0;
}