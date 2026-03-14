#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int gongzi(int wage) {
	int num = 0;
	if (wage >= 100) {
		num += wage / 100;
		wage %= 100;
	}
	if (wage >= 50) {
		num += wage / 50;
		wage %= 50;
	}
	if (wage >= 10) {
		num += wage / 10;
		wage %= 10;
	}
	if (wage >= 5) {
		num += wage / 5;
		wage %= 5;
	}
	if (wage >= 2) {
		num += wage / 2;
		wage %= 2;
	}
	if (wage == 1) {
		num++;
	}
	return num;
}

int main() {
	int n;
	int num;
	while (cin >> n) {
		if (!n) {
			break;
		}
		num = 0;
		for (int i = 0; i < n; ++i) {
			int x;
			cin >> x;
			num += gongzi(x);
		}
		cout << num << endl;
	}

	return 0;
}