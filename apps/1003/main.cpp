#include <iostream>
using namespace std;

int main() {
	int t;
	cin >> t;
	for (int i = 1; i <= t; i++) {
		int m;
		int end = 1, start = 1, head = 1;
		int result = -1001;
		int sum = 0;
		cin >> m;

		for (int j = 0; j < m; j++) {
			int x;
			cin >> x;
			sum += x;
			if (sum > result) {
				result = sum;
				end = j + 1;
				start = head;
			}
			if (sum < 0) {
				sum = 0;
				head = j + 2;
			}
		}
		cout << "Case " << i << ":" << endl;
		cout << result << ' ' << start << ' ' << end << endl;
		cout << endl;
	}

	return 0;
}