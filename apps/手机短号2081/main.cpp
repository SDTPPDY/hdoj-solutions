#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;


int main() {
	int n;
	cin >> n;
	while (n--) {
		char x[11];
		cin >> x;
		cout << '6' << x + 6 << endl;
	}

	return 0;
}