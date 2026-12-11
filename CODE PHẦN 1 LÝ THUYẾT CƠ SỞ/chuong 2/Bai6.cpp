// Tệp: P1_Bai06.cpp - Thuật toán Sắp xếp chèn (Insertion Sort)
#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <sstream>

using namespace std;

string intToStr(int x) {
    ostringstream oss;
    oss << x;
    return oss.str();
}

void insertionSort(vector<int>& a) {
    int n = (int)a.size();

    cout << "+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";
    cout << "| " << left << setw(10) << "Khoi tao i" << " |";
    for (int i = 0; i < n; i++) cout << right << setw(3) << a[i] << "  |";
    cout << "\n+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;

        cout << "| " << left << setw(10) << ("i=" + intToStr(i)) << " |";
        for (int k = 0; k < n; k++) cout << right << setw(3) << a[k] << "  |";
        cout << "\n";
    }

    cout << "+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";
    cout << "| " << left << setw(10) << "Ket qua" << " |";
    for (int i = 0; i < n; i++) cout << right << setw(3) << a[i] << "  |";
    cout << "\n+" << right << setfill('-') << setw(13 + n * 6) << "+" << setfill(' ') << "\n";
}

int main() {
    int n;
    cout << "Nhap so phan tu n: ";
    cin >> n;

    vector<int> a(n);
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    insertionSort(a);
    return 0;
}
