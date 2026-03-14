#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int main() {
	int n;
	while (cin >> n) {
		int num = 1;
		for (int i = 0; i < n - 1; ++i) {
			num = (num + 1) * 2;
		}
		cout << num << endl;
	}

	return 0;
}