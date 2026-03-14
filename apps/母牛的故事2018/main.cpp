#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int* cow_count_arr = new int[55];

void cow_count() {
	for (int i = 1; i < 55; ++i) {
		if (i > 3) {
			cow_count_arr[i] = cow_count_arr[i - 1] + cow_count_arr[i - 3];
		}
		else {
			cow_count_arr[i] = i;
		}
	}
}

int main() {
	int year;
	cow_count();
	while (cin >> year && year) {
		cout << cow_count_arr[year] << endl;
	}
	delete[] cow_count_arr;
	return 0;
}