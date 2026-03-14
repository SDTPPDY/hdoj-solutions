#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2,double y2) {
	double x, y;
	x = x1 - x2; y = y1 - y2;
	x *= x; y *= y;
	double dis = sqrt(x + y);
	return dis;
};

int main() {
	double x1, y1, x2, y2;
	while (cin >> x1 >> y1 >> x2 >> y2) {
		double dis = distance(x1, y1, x2, y2);
		printf("%.2lf\n", dis);
	}
	return 0;
}