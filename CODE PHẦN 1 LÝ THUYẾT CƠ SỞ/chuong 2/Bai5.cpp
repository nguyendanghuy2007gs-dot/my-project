// Tệp: P1_Bai05.cpp - Thuật toán Sắp xếp chọn (Selection Sort)
#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <sstream>
#include <utility>

using namespace std;

string intToStr(int x) {
    ostringstream oss;
    oss << x;
    return oss.str();
}

void inHang(const string& nhan, const vector<int>& a, int batDau = 0) {
    cout << "| " << left << setw(10) << nhan << " |";
    for (int i = 0; i < (int)a.size(); i++) {
        if (i < batDau) cout << "     |";
        else cout << right << setw(3) << a[i] << "  |";
    }
    cout << "\n";
}

void selectionSort(vector<int>& a) {
    int n = (int)a.size();
    cout << "+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";
    inHang("Khoi tao i", a);
    cout << "+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";

    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        swap(a[i], a[min_idx]);
        inHang("i=" + intToStr(i + 1), a, i);
    }

    cout << "+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";
    inHang("Ket qua", a);
    cout << "+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";
}

int main() {
    int n;
    cout << "Nhap so phan tu n: ";
    cin >> n;

    vector<int> a(n);
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    selectionSort(a);
    return 0;
}
