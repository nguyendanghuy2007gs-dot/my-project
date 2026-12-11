// Tệp: P1_Bai04.cpp - Khử đệ quy bài toán Tháp Hà Nội bằng Ngăn xếp (Stack)
#include <iostream>
using namespace std; 

struct State {
    int n;
    char src, aux, dest;
    State() {}
    State(int _n, char _src, char _aux, char _dest) : n(_n), src(_src), aux(_aux), dest(_dest) {}
}; 

void ThapHaNoi_KhuDeQuy(int n, char A, char B, char C) {
    State stack[1000];
    int top = -1;
    stack[++top] = State(n, A, B, C); // Đẩy bài toán gốc vào Stack
    int buoc = 0;
    while (top >= 0) {
        State cur = stack[top--]; // Lấy trạng thái đỉnh Stack (Pop)
        if (cur.n == 1) {
            buoc++;
            cout << "Buoc " << buoc << ": Chuyen dia tu " << cur.src << " sang " << cur.dest << "\n";
        } else {
            // Đẩy ngược thứ tự Bước 3, Bước 2, Bước 1 để đảm bảo LIFO
            stack[++top] = State(cur.n - 1, cur.aux, cur.src, cur.dest); // Bước 3
            stack[++top] = State(1, cur.src, cur.aux, cur.dest);         // Bước 2
            stack[++top] = State(cur.n - 1, cur.src, cur.dest, cur.aux); // Bước 1
        }
    }
} 

int main() {
    int n; cout << "Nhap n: "; cin >> n;
    ThapHaNoi_KhuDeQuy(n, 'A', 'B', 'C');
    return 0;
}
