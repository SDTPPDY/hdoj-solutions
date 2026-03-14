#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int main() {
	int n;
	while (cin >> n && n) {
		double* num = new double[n];
		for (int i = 0; i < n; ++i) {
			cin >> num[i];
		}
		int min = num[0];
		int ret = 0;
		for (int i = 0; i < n; ++i) {
			if (num[i] < min) {
				ret = i;
				min = num[i];
			}
		}
		int tmp = num[ret]; num[ret] = num[0]; num[0] = tmp;
		for (int i = 0; i < n; ++i) {
			cout << num[i] << ' ';
		}
		cout << endl;
		delete[] num;
	}
	return 0;
}