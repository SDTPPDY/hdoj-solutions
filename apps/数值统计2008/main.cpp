#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int main() {
	int n;
	while (cin >> n) {
		if (!n) {
			break;
		}
		int nenum = 0, zero = 0, ponum = 0;
		for (int i = 0; i < n; ++i) {
			double x;
			cin >> x;
			if (x > 0) {
				ponum++;
			}
			else if (x < 0) {
				nenum++;
			}
			else {
				zero++;
			}

		}
		cout << nenum << ' ' << zero << ' ' << ponum << endl;
	}

	return 0;
}