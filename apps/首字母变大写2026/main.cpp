#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

int main() {
	string stc;
	while (getline(cin, stc)) {
		stc[0] -= 32;
		cout << stc[0];
		for (int i = 1; i < stc.length(); i++) {
			if (stc[i - 1] == ' ') {
				stc[i] -= 32;
			}
			cout << stc[i];
		}
		cout << endl;
	}
	return 0;
}