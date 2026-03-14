#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

#define pi 3.1415927

int main() {
	double r;
	while (cin >> r) {
		double v = (4.0 * pi * r * r * r) / 3.0;
		printf("%.3lf\n", v);
	}
	return 0;
}