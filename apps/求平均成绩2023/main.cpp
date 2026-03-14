#include <iostream>
using namespace std;

double arr[50][5];
double sa[50];
double ca[5];

int main() {
	int n, m;
	while (cin >> n >> m) {
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				double x;
				cin >> x;
				arr[i][j] = x;
			}
		}
		double tmp;
		for (int i = 0; i < n; ++i) {
			tmp = 0;
			for (int j = 0; j < m; ++j) {
				tmp += arr[i][j];
			}
			tmp /= m;
			sa[i] = tmp;
		}
		for (int i = 0; i < m; ++i) {
			tmp = 0;
			for (int j = 0; j < n; ++j) {
				tmp += arr[j][i];
			}
			tmp /= n;
			ca[i] = tmp;
		}
		int num = 0;
		for (int i = 0; i < n; ++i) {
			tmp = 0;
			for (int j = 0; j < m; ++j) {
				if (arr[i][j] >= ca[j]) {
					tmp++;
					if (tmp == m) {
						num++;
					}
				}
			}
		}
		for (int i = 0; i < n; ++i) {
			printf("%.2lf ", sa[i]);
		}
		cout << endl;
		for (int i = 0; i < m; ++i) {
			printf("%.2lf ", ca[i]);
		}
		cout << endl << num << endl;
		cout << endl;
	}

	return 0;
}