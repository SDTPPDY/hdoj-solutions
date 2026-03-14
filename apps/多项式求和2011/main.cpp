#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
using namespace std;

double sum[1005] = { 0 };

void funcsum() {
	sum[0] = 0;
	for (int i = 1; i < 1001; ++i) {
		sum[i] = sum[i - 1] + pow(-1, i + 1) * (1.00 / i);
	}
}

int main() {
	int m;
	funcsum();
	cin >> m;
	while (m--) {
		int n;
		cin >> n;
		printf("%.2lf\n", sum[n]);
	}

	return 0;
}