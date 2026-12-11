// Tệp: P1_Bai10.cpp - Cài đặt Stack bằng Mảng và Danh sách liên kết
#include <iostream>
using namespace std;

const int N = 1000;

struct StackArr {
    int list[N];
    int top;
    StackArr() : top(0) {}
};

void PushArr(StackArr &s, int x) {
    if (s.top < N) s.list[s.top++] = x;
}

int PopArr(StackArr &s) {
    return (s.top > 0) ? s.list[--s.top] : -1;
}

struct Node {
    int data;
    Node *pNext;
    Node(int d, Node *next) : data(d), pNext(next) {}
};

struct StackList {
    Node *top;
    StackList() : top(NULL) {}
};

void PushList(StackList &t, int x) {
    Node *p = new Node(x, t.top);
    t.top = p;
}

int PopList(StackList &t) {
    if (!t.top) return -1;
    Node *p = t.top;
    int x = p->data;
    t.top = t.top->pNext;
    delete p;
    return x;
}

int main() {
    StackArr sA; PushArr(sA, 9); PushArr(sA, 3); PushArr(sA, 6);
    cout << "Pop Stack Mang: " << PopArr(sA) << " -> " << PopArr(sA) << "\n";
    StackList sL; PushList(sL, 9); PushList(sL, 3); PushList(sL, 6);
    cout << "Pop Stack DSLK: " << PopList(sL) << " -> " << PopList(sL) << "\n";
    return 0;
}
