//我不想再改了
//应该是
#include <string.h>
#include <iostream>
#include <string>
using namespace std;


int main() {
	int t;
	char a[1000] = {}, b[1000] = {};
	cin >> t;

	for (int i = 1; i <= t; i++) {
		int c[1002] = {};
		int x[1000] = {}, y[1000] = {};
		int m = 0;

		cin >> a >> b;

		int lena = strlen(a);
		int lenb = strlen(b);

		if (lena > lenb) {
			m = lena;
		}
		else {
			m = lenb;
		}
	

		for (int j = 0; j < lena; j++) {
			x[j] = a[lena - 1 - j] - '0';
		}
		for (int j = 0; j < lenb; j++) {
			y[j] = b[lenb - 1 - j] - '0';
		}


		for (int j = 0; j < m; j++) {
			c[j] += x[j] + y[j];
			if (c[j] >= 10) {
				c[j + 1] = c[j] / 10;
				c[j] %= 10;
			}
		}
		if (c[m] > 0) {
			m += 1;
		}

		string z = "Cas";
		cout << z + "e " << i << ':' << endl;

		for (int j = 0; j < lena; j++) {
			cout << a[j];
		}
		cout << " + ";
		for (int j = 0; j < lenb; j++) {
			cout << b[j];
		}
		cout << " = ";

		for (int j = 0; j < m; j++) {
			cout << c[m - 1 - j];	
		}

		cout << endl;
		cout << endl;	
	}

	return 0;
}