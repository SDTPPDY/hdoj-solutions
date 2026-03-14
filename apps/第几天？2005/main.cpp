#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

int days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
int main() {
	int year = 0;
	int month = 0;
	int day = 0;
	while (scanf("%d/%d/%d", &year, &month, &day) != EOF) {
		if (year % 4 == 0) {
			if (year % 100 == 0) {
				if (year % 400 == 0) {
					days[1] = 29;
				}
			}
			else {
				days[1] = 29;
			}
		}
		for (int i = 0; i < (month - 1); ++i) {
			day += days[i];
		}
		cout << day << endl;
		days[1] = 28;
	}

	return 0;
}