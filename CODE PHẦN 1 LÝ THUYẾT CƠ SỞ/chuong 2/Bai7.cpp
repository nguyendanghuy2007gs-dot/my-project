// Tệp: P1_Bai07.cpp - Thuật toán Sắp xếp nổi bọt (Bubble Sort)
#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
using namespace std;

string intToStr(int x) {
    ostringstream oss;
    oss << x;
    return oss.str();
}

void HoanVi(int &x, int &y) {
    int t = x;
    x = y;
    y = t;
}

void KeNgang(int n) {
    cout << "+------------+";
    for (int k = 0; k < n; k++) cout << "------+";
    cout << "\n";
}

void InDong(const string &ten, int a[], int n) {
    cout << "| " << left << setw(10) << ten << " |";
    for (int k = 0; k < n; k++) {
        cout << " " << right << setw(4) << a[k] << " |";
    }
    cout << "\n";
    KeNgang(n);
}

void SapXepNoiBot(int a[], int n) {
    cout << "\n";
    KeNgang(n);
    InDong("Khoi tao", a, n);

    for (int i = 0; i < n - 1; i++) {
        bool co = false;
        for (int j = n - 1; j > i; j--) {
            if (a[j] < a[j - 1]) {
                HoanVi(a[j], a[j - 1]);
                co = true;
            }
        }
        InDong("i=" + intToStr(i + 1), a, n);
        if (!co) break;
    }

    InDong("Ket qua", a, n);
}

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    int *a = new int[n];
    cout << "Nhap mang: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    SapXepNoiBot(a, n);

    delete[] a;
    return 0;
}
