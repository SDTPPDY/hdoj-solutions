#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

void killzero(string& x) {
	int len = x.length();
	int start= 0, end = len;
	int flag = 0;
	int flagf = 0;
	if (x[0] == '-') {
		start = 1; flagf = 1;
		while (x[start] == '0') {
			start++;
		}
		for (int i = start + 1; i < len; i++) {
			if (x[i] == '.') {
				end = i; flag = 1;
				break;
			}
		}
	
	}
	else {
		while (x[start] == '0') {
			start++;
		}
		for (int i = start + 1; i < len; i++) {
			if (x[i] == '.') {
				end = i; flag = 1;
				break;
			}
		}
	}

	if (flag) {
		for (int i = end + 1; i < len; ++i) {
			if (x[i] != '0') {
				end = i;
			}
		}
	}

	if (x[end] == '.') {
		end -= 1;
	}

	x = x.substr(start, end - start + 1);

	if (flagf) {
		x = '-' + x;
	}
}

int equal(string a, string b) {
	int alen = a.length();
	int blen = b.length();
	if (alen == blen) {
		for (int i = 0; i < alen; ++i) {
			if ((int)a[i] != (int)b[i]) {
				return 0;
			}
		}
		return 1;
	}
	return 0;
}

int main() {
	string a, b;
	while (cin >> a >> b) {
		killzero(a); killzero(b);
		if (equal(a, b)) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
		cout << endl;
	}

	return 0;
}