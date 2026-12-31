#include <iostream>

struct ListNode {
    int value;
    ListNode *next;
};

bool insertIndex(ListNode *&front, int index, int value) {
    if (index < 0) return false;
    ListNode **link = &front;
    for (int i = 0; i < index; ++i) {
        if (!*link) return false;
        link = &(*link)->next;
    }
    *link = new ListNode{value, *link};
    return true;
}

void reversedList(ListNode *&front) {
    ListNode *prev = nullptr;
    while (front) {
        ListNode *next = front->next;
        front->next = prev;
        prev = front;
        front = next;
    }
    front = prev;
}

void printList(const ListNode *p) {
    for (; p; p = p->next) std::cout << p->value << ' ';
    std::cout << '\n';
}

void deleteList(ListNode *&front) {
    while (front) {
        ListNode *next = front->next;
        delete front;
        front = next;
    }
}

int main() {
    ListNode *front = nullptr;
    for (int n : {17, -3, 42}) insertIndex(front, 0, n);
    insertIndex(front, 2, 33);
    printList(front);
    reversedList(front);
    printList(front);
    deleteList(front);
}
