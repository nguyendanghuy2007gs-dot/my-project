#include <iostream>
#include <cmath>
using namespace std;

const double EPS = 1e-9;

struct Node {
    double l, r;
    Node* next;
    Node(double _l, double _r) : l(_l), r(_r), next(NULL) {}
};

// Hoan doi 2 so thuc (khong dung STL)
void SwapDouble(double& x, double& y) {
    double tmp = x;
    x = y;
    y = tmp;
}

// Quy tac sap xep: l tang dan; neu l bang nhau thi r giam dan
bool IsBefore(const Node* a, const Node* b) {
    if (fabs(a->l - b->l) > EPS) return a->l < b->l;
    return a->r > b->r + EPS;
}

// Them nut vao cuoi danh sach lien ket
void PushBack(Node*& head, Node*& tail, double l, double r) {
    Node* newNode = new Node(l, r);
    if (head == NULL) head = tail = newNode;
    else {
        tail->next = newNode;
        tail = newNode;
    }
}

// In danh sach cac doan
void PrintList(Node* head) {
    if (head == NULL) {
        cout << "(Rong)\n";
        return;
    }
    for (Node* p = head; p != NULL; p = p->next) {
        cout << "[" << p->l << ", " << p->r << "] ";
    }
    cout << "\n";
}

// Giai phong bo nho Heap
void FreeList(Node*& head) {
    while (head != NULL) {
        Node* tmp = head;
        head = head->next;
        delete tmp;
    }
}

// Tron 2 danh sach da sap xep
Node* Merge(Node* left, Node* right) {
    Node dummy(0, 0);
    Node* tail = &dummy;
    while (left != NULL && right != NULL) {
        if (IsBefore(left, right)) {
            tail->next = left;
            left = left->next;
        } else {
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }
    tail->next = (left != NULL) ? left : right;
    return dummy.next;
}

// Sap xep danh sach bang MergeSort - O(N log N)
Node* MergeSort(Node* head) {
    if (head == NULL || head->next == NULL) return head;
    Node *slow = head, *fast = head->next;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    Node* mid = slow->next;
    slow->next = NULL;
    return Merge(MergeSort(head), MergeSort(mid));
}

// Thuat toan GreedyCover(head, a, b) - Dong bo voi gia ma muc 2.3.3
void GreedyCover(Node* head, double a, double b) {
    if (head == NULL) {
        cout << "-1\n";
        return;
    }

    // Truong hop doan dich suy bien thanh 1 diem
    if (fabs(b - a) <= EPS) {
        Node* curr = head;
        while (curr != NULL && curr->l <= a + EPS) {
            if (curr->r >= a - EPS) {
                cout << "1\n[" << curr->l << ", " << curr->r << "]\n";
                return;
            }
            curr = curr->next;
        }
        cout << "-1\n";
        return;
    }

    // Truong hop tong quat (a < b)
    double current = a;
    Node* curr = head;
    Node *resHead = NULL, *resTail = NULL;
    int count = 0;

    while (current < b - EPS) {
        Node* best = NULL;
        double maxR = -HUGE_VAL; // -vo_cung

        while (curr != NULL && curr->l <= current + EPS) {
            if (best == NULL || curr->r > maxR) {
                maxR = curr->r;
                best = curr;
            }
            curr = curr->next;
        }

        if (best == NULL || maxR <= current + EPS) {
            FreeList(resHead);
            cout << "-1\n";
            return;
        }

        PushBack(resHead, resTail, best->l, best->r);
        count = count + 1;
        current = maxR;
    }

    cout << count << "\n";
    for (Node* p = resHead; p != NULL; p = p->next) {
        cout << "[" << p->l << ", " << p->r << "]\n";
    }
    FreeList(resHead);
}

int main() {
    double a, b;
    cout << "Nhap doan dich [a, b]: ";
    if (!(cin >> a >> b)) return 0;
    if (a > b) SwapDouble(a, b);

    int N;
    cout << "Nhap so luong doan N: ";
    if (!(cin >> N) || N < 0) return 0;

    Node *head = NULL, *tail = NULL;
    cout << "Nhap " << N << " doan [l, r]:\n";
    for (int i = 0; i < N; ++i) {
        double l, r;
        cin >> l >> r;
        if (l > r) SwapDouble(l, r);
        PushBack(head, tail, l, r);
    }

    cout << "\nDanh sach vua nhap:\n";
    PrintList(head);

    head = MergeSort(head);
    cout << "\nDanh sach sau khi sap xep:\n";
    PrintList(head);

    cout << "\nKet qua phu doan:\n";
    GreedyCover(head, a, b);

    FreeList(head);
    return 0;
}