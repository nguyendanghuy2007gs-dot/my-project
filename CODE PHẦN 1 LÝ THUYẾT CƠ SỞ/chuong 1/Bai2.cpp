// Tệp: P1_Bai02.cpp - Tính tổ hợp C(n, k) với kỹ thuật ghi nhớ (Memoization)
#include <iostream>
using namespace std;

long long memo[100][100]; // Bảng nhớ lưu kết quả các bài toán con

long long C_Memo(int n, int k) {
    // Điều kiện dừng cơ sở: C(n, 0) = 1 và C(n, n) = 1
    if (k == 0 || k == n) return 1;   
    // Kiểm tra nếu bài toán con C(n, k) đã được tính thì trả về ngay
    if (memo[n][k] != -1) return memo[n][k];
    // Công thức truy hồi Pascal kết hợp lưu vào bảng nhớ
    memo[n][k] = C_Memo(n - 1, k - 1) + C_Memo(n - 1, k);
    return memo[n][k];
}

int main() {
    int n, k;
    cout << "Nhap n va k: "; 
    cin >> n >> k;
    // Khởi tạo toàn bộ bảng nhớ bằng -1 (chưa tính)
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= k; j++) 
            memo[i][j] = -1;        
    cout << "C(" << n << ", " << k << ") = " << C_Memo(n, k) << "\n";
    return 0;
}
