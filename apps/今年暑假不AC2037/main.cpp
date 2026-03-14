#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
using namespace std;

struct interval {
	int s;
	int e;
}t[100];

bool cmp(const interval& a, const interval& b) {
	return a.e < b.e;
}

int main() {
	int n;
	while (cin >> n && n) {
		for (int i = 0; i < n; ++i) {
			cin >> t[i].s >> t[i].e;
		}
		sort(t, t + n, cmp);
		int end = -1;
		int ans = 0;
		for (int i = 0; i < n; ++i) {
			if (t[i].s >= end) {
				ans++;
				end = t[i].e;
			}
		}
		cout << ans << endl;
	}
	return 0;
}