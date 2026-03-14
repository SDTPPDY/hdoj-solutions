#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
using namespace std;

void sum(double m, int n) {
	m *= m;
	double sum = 0;
	for (int i = 0; i < n; ++i) {
		m = sqrt(m);
		sum += m;
	}  
	printf("%.2lf\n", sum);
}

int main() {
	double m;
	int n;
	while (cin >> m >> n) {
		sum(m, n);
	}

	return 0;
}