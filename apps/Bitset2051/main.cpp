#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <stack>
using namespace std;

int main() {
	stack<int> res;
	int n;
	while (cin >> n) {
		while (1) {
			res.push(n % 2);
			n /= 2;
			if (!n) {
				break;
			}
		}

		while (res.empty() == 0) {
			cout << res.top();
			res.pop();
		}

		cout << endl;
	}
	return 0;
}