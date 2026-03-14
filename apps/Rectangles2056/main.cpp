#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

struct point {
	double x, y;
};
struct rect {
	point lt;
	point rd;
};

rect r1, r2;
rect tmp1, tmp2;

double min(double a, double b) {
	return a < b ? a : b;
}
double max(double a, double b) {
	return a > b ? a : b;
}

int main() {
	while (cin >> tmp1.lt.x >> tmp1.lt.y >> tmp1.rd.x >> tmp1.rd.y) {
		cin >> tmp2.lt.x >> tmp2.lt.y >> tmp2.rd.x >> tmp2.rd.y;
		
		r1.lt.x = min(tmp1.lt.x, tmp1.rd.x);
		r1.lt.y = min(tmp1.lt.y, tmp1.rd.y);
		r1.rd.x = max(tmp1.lt.x, tmp1.rd.x);
		r1.rd.y = max(tmp1.lt.y, tmp1.rd.y);

		r2.lt.x = min(tmp2.lt.x, tmp2.rd.x);
		r2.lt.y = min(tmp2.lt.y, tmp2.rd.y);
		r2.rd.x = max(tmp2.lt.x, tmp2.rd.x);
		r2.rd.y = max(tmp2.lt.y, tmp2.rd.y);

		double max_lx = max(r1.lt.x, r2.lt.x);
		double max_ly = max(r1.lt.y, r2.lt.y);
		double min_rx = min(r1.rd.x, r2.rd.x);
		double min_ry = min(r1.rd.y, r2.rd.y);

		double x = min_rx - max_lx;
		double y = min_ry - max_ly;

		double s = x * y;
		if (x < 0) s = 0;
		if (y < 0) s = 0;
		printf("%.2lf\n", s);
	}
	return 0;
}