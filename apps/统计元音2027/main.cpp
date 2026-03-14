#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

char aph[6] = "aeiou";

int main() {
	int n;
	string s;
	cin >> n;
	getchar();

	while (n--) {
		int tmp = 0;
		int cnt[6] = { 0, 0, 0, 0, 0 };
		getline(cin, s);
		for (int i = 0; i < 5; i++) {
			cnt[i] = count( s.begin(), s.end(), aph[i] );
			cout << aph[i] << ":" << cnt[i];
			if (i != 4) {
				cout << endl;
			}
		}

		if (n != 0) {
			cout << endl << endl;
		}

	}
	return 0;
}