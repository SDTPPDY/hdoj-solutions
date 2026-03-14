#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
	string aph;
	string mx = "(max)";
	while (cin >> aph) {
		string tmp = aph;
		int max = aph[0];
		sort(tmp.begin(), tmp.end());
		for (int i = 0; i < aph.length(); ++i) {
			cout << aph[i];
			if (tmp[aph.length() - 1] == aph[i]) {
				cout << mx;
			}
		}
		cout << endl;
	}
	return 0;
}