// Tệp: P1_Bai01.cpp - Bài toán Tháp Hà Nội bằng đệ quy
#include <iostream>
using namespace std;

void ThapHaNoi(int n, char A, char B, char C) {
    if (n == 1) {
        cout << "Chuyen dia 1 tu coc " << A << " sang coc " << C << "\n";
        return;
    }

    ThapHaNoi(n - 1, A, C, B);                                           // Bước 1: Chuyển n-1 đĩa từ A sang B
    cout << "Chuyen dia " << n << " tu coc " << A << " sang coc " << C << "\n"; // Bước 2: Chuyển đĩa đáy từ A sang C
    ThapHaNoi(n - 1, B, A, C);                                           // Bước 3: Chuyển n-1 đĩa từ B sang C
}

int main() {
    int n;
    cout << "Nhap so dia n (1 <= n <= 20): ";
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "So dia khong hop le!\n";
        return 1;
    }

    ThapHaNoi(n, 'A', 'B', 'C');
    return 0;
}
