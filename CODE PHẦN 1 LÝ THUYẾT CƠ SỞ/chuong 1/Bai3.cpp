// Tệp: P1_Bai03.cpp - Liệt kê hoán vị của tập {1..n} bằng đệ quy quay lui
#include <iostream>
using namespace std;
 
int n, X[20];    // Mảng X lưu cấu hình hoán vị hiện tại
bool used[20];   // Mảng đánh dấu phần tử i đã được chọn hay chưa
 
void Xuat() {
    for (int i = 1; i <= n; i++) cout << X[i] << " ";
    cout << "\n";
}
 
void Backtracking(int k) {
    for (int i = 1; i <= n; i++) {
        if (!used[i]) {
            X[k] = i;          // Ghi nhận lựa chọn i cho vị trí k
            used[i] = true;    // Đánh dấu i đã được sử dụng
            if (k == n) Xuat();
            else Backtracking(k + 1);
            used[i] = false;   // Quay lui (Backtrack): Bỏ chọn i cho X[k]
        }
    }
}
 
int main() {
    cout << "Nhap n: "; cin >> n;
    for (int i = 1; i <= n; i++) used[i] = false;
    Backtracking(1);
    return 0;
}
