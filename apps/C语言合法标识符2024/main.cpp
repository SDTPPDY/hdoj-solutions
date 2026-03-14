#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

int main() {
	int n, ret;
	cin >> n;
	string s;
	getchar();
	while (n--) {
		ret = 0;
		getline(cin, s);
		int length = s.length();
		for (int i = 0; i < length; ++i) {
			if (isdigit(s[0]) || (s[i] == ' ')) {
				ret = 1;
				break;
			}
			ret = !((s[i] >= 'a') && (s[i] <= 'z') || (s[i] >= 'A') && (s[i] <= 'Z') || (s[i] >= '0') && (s[i] <= '9') || (s[i] == '_'));
			if (ret) {
				break;
			}
		}
		if (ret) {
			cout << "no" << endl;
		}
		else {
			cout << "yes" << endl;
		}
	}
	return 0;
}