#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	int n;
	while (cin >> n) {
		double x;
		double* point = new double[n];
		for (int i = 0; i < n; ++i) {
			cin >> x;
			point[i] = x;
		}
		sort(point, point + n);
		double sum = 0;
		for (int i = 1; i < n - 1; ++i) {
			sum += point[i];
		}
		sum /= (n - 2);
		printf("%.2lf\n", sum);
	}
	return 0;
}
