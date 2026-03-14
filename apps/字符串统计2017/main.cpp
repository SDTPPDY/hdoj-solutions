#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		int count = 0;
		for (int j = 0; j < s.length(); ++j) {
			if (isdigit(s[j])) {
				count++;
			}
		}
		cout << count << endl;
	}
	return 0;
}