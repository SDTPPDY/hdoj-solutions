#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

void lastdg(int* a, int b) {
	*a %= b;
	*a *= 100;
	*a %= b;
	*a = b - *a;
	if (*a == b) {
		*a = 0;
	}
}
void num(int a, int b) {
	while (1) {
		printf("%02u ", a);
		a += b;
		if (a >= 100) {
			break;
		}
	}
}

int main() {
	int a, b;
	while (cin >> a >> b) {
		if (a == 0 && b == 0) {
			break;
		}
		lastdg(&a, b);
		num(a, b);
		cout << endl;
	}

	return 0;
}