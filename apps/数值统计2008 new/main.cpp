#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

#define ele_type double

struct sequential_list {
	ele_type* elements;
	int size;
	int capacity;
};

void inti_list(sequential_list& list, int capacity) {
	list.elements = new ele_type[capacity];
	list.size = 0;
	list.capacity = capacity;
}

void destroy_list(sequential_list& list) {
	delete[] list.elements;
}

int size(sequential_list& list) {
	return list.size;
}

bool Is_empty(sequential_list& list) {
	return list.size == 0;
}

void insert(sequential_list& list, int index, ele_type element) {
	if (index < 0 || index > list.size) {
		throw std::invalid_argument("Invalid index");
	}

	if (list.size == list.capacity) {
		int new_capacity = list.capacity * 2;

		ele_type* new_elements = new ele_type[new_capacity];

		for (int i = 0; i < list.size; ++i) {
			new_elements[i] = list.elements[i];
		}

		delete[] list.elements;
		list.elements = new_elements;
		list.capacity = new_capacity;
	}

	for (int i = list.size; i > index; --i) {
		list.elements[i] = list.elements[i - 1];
	}
	list.elements[index] = element;
	list.size++;
}

void delete_element(sequential_list& list, int index) {
	if (index < 0 || index >= list.size) {
		throw std::invalid_argument("Invalid index");
	}

	for (int i = index; i < list.size - 1; ++i) {
		list.elements[i] = list.elements[i + 1];
	}
	list.size--;
}

int find_element(sequential_list& list, ele_type element) {
	for (int i = 0; i < list.size; ++i) {
		if (list.elements[i] == element) {
			return i;
		}
	}

	return -1;
}

ele_type get_element(sequential_list& list, int index) {
	if (index < 0 || index >= list.size) {
		throw std::invalid_argument("Invalid index");
	}

	return list.elements[index];
}

void update_element(sequential_list& list, int index, ele_type value) {
	if (index < 0 || index >= list.size) {
		throw std::invalid_argument("Invalid index");
	}

	list.elements[index] = value;
}

int main() {
	int n;
	while (cin >> n && n) {

		sequential_list list;
		inti_list(list, n);

		for (int i = 0; i < n; ++i) {
			ele_type x;
			cin >> x;
			insert(list, i, x);
		}

		int pcnt = 0, zcnt = 0, ncnt = 0;

		for (int i = 0; i < size(list); ++i) {
			ele_type ele = get_element(list, i);
			if (ele > 1e-8) {
				++pcnt;
			}
			else if (ele < -1e-8) {
				++ncnt;
			}
			else {
				++zcnt; 
			}
		}

		cout << ncnt << ' ' << zcnt << ' ' << pcnt << endl;
	}

	return 0;
}