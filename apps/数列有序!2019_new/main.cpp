#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <stdexcept>

using namespace std;

#define eleType int

struct ListNode {
    eleType data;
    ListNode* next;

    ListNode(eleType value) : data(value), next(NULL) {}
};

class LinkedList {
private:
    ListNode* head;
    int size;

public:
    LinkedList() : head(NULL), size(0) {}
    ~LinkedList();
    void insert(int i, eleType value);
    void remove(int i);
    ListNode* find(eleType value);
    ListNode* get(int i);
    void updata(int i, eleType value);
    void print();
};

LinkedList::~LinkedList() {
    ListNode* curr = head;
    while (curr != NULL) {
        ListNode* tmp = curr;
        curr = curr->next;
        delete tmp;
    }
}

void LinkedList::insert(int i, eleType value) {
    if (i < 0 || i > size) {
        throw std::out_of_range("This is a out_of_range error");
    }

    ListNode* NewNode = new ListNode(value);
    if (i == 0) {
        NewNode->next = head;
        head = NewNode;
    }
    else {
        ListNode* curr = head;
        for (int j = 0; j < i - 1; j++) {
            curr = curr->next;
        }

        NewNode->next = curr->next;
        curr->next = NewNode;
    }

    size++;
}

void LinkedList::remove(int i) {
    if (i < 0 || i >= size) {
        throw std::out_of_range("This is a out_of_range error");
    }

    if (i == 0) {
        ListNode* tmp = head;
        head = head->next;
        delete tmp;
    }
    else {
        ListNode* curr = head;
        for (int j = 0; j < i - 1; j++) {
            curr = curr->next;
        }

        ListNode* tmp = curr->next;
        curr->next = tmp->next; // curr->next = curr->next->next;
        delete tmp;
    }

    size--;
}

ListNode* LinkedList::find(eleType value) {
    ListNode* curr = head;
    while (curr != NULL && curr->data != value) {
        curr = curr->next;
    }

    return curr;
}

ListNode* LinkedList::get(int i) {
    if (i < 0 || i >= size) {
        throw std::out_of_range("This is a out_of_range error");
    }

    ListNode* curr = head;
    for (int j = 0; j < i; j++) {
        curr = curr->next;
    }

    return curr;
}

void LinkedList::updata(int i, eleType value) {
    if (i < 0 || i >= size) {
        throw std::out_of_range("This is a out_of_range error");
    }

    get(i)->data = value;
}

void LinkedList::print() {
    ListNode* curr = head;
    while (curr != NULL) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    int n, m;
    while (cin >> n >> m && (m || n)) {
        LinkedList l;
        for (int i = 0; i < n; ++i) {
            eleType x;
            cin >> x;
            l.insert(i, x);
        }

        for (int i = 0; i < n; ++i) {
            if (l.get(i)->data >= m) {
                l.insert(i, m);
                break;
            }
        }

        l.print();
    }
    return 0;
}
