// Tệp: P1_Bai08.cpp - Thuật toán Sắp xếp nhanh (Quick Sort)
#include <iostream>
using namespace std;

int buoc = 0; // Biến đếm các bước phân đoạn

void InMang(int A[], int n) {
    for (int i = 0; i < n; i++) cout << A[i] << " ";
    cout << "\n";
}

int Partition(int A[], int p, int r, int n) {
    int x = A[r], i = p - 1; // Chọn phần tử cuối A[r] làm chốt
    for (int j = p; j <= r - 1; j++) {
        if (A[j] <= x) { 
            i++; 
            int t = A[i]; A[i] = A[j]; A[j] = t; 
        }
    }
    int t = A[i + 1]; A[i + 1] = A[r]; A[r] = t; // Đặt chốt vào đúng vị trí
    
    buoc++;
    cout << "Buoc " << buoc << " (phan doan [" << p << ".." << r << "], chot = " << x << "): ";
    InMang(A, n);   
    return i + 1;
}

void QuickSort(int A[], int p, int r, int n) {
    if (p < r) {
        int q = Partition(A, p, r, n);
        QuickSort(A, p, q - 1, n);
        QuickSort(A, q + 1, r, n);
    }
}

int main() {
    int n;
    cout << "Nhap so phan tu n: ";
    cin >> n;
    int* A = new int[n];
    cout << "Nhap " << n << " phan tu cua mang: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    cout << "\n--- Qua trinh thuc hien Quick Sort ---\n";
    QuickSort(A, 0, n - 1, n);
    cout << "\nKet qua mang sau khi sap xep Quick Sort: ";
    InMang(A, n);
    delete[] A;
    return 0;
}
