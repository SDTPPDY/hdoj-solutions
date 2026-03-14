#include <iostream>
using namespace std;

int abs(int x) {
	if (x < 0) {
		x = -x;
	}
	return x;
}

int main() {
	double x;
	while (cin >> x) {
		printf("%.2lf\n", abs(x));
	}

	return 0;
}