// Tệp: P1_Bai09.cpp - Chương trình đo thời gian thực nghiệm 4 thuật toán sắp xếp
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <iomanip>
using namespace std;
 
void CopyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++) dest[i] = src[i];
}
 
void SelectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        if (min != i) { int t = a[i]; a[i] = a[min]; a[min] = t; }
    }
}
 
void InsertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int x = a[i], pos = i - 1;
        while (pos >= 0 && a[pos] > x) {
            a[pos + 1] = a[pos];
            pos--;
        }
        a[pos + 1] = x;
    }
}
 
void BubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = n - 1; j > i; j--) {
            if (a[j] < a[j - 1]) {
                int t = a[j]; a[j] = a[j - 1]; a[j - 1] = t;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}
 
int Partition(int A[], int p, int r) {
    int x = A[r], i = p - 1;
    for (int j = p; j <= r - 1; j++) {
        if (A[j] <= x) {
            i++;
            int t = A[i]; A[i] = A[j]; A[j] = t;
        }
    }
    int t = A[i + 1]; A[i + 1] = A[r]; A[r] = t;
    return i + 1;
}
 
void QuickSort(int A[], int p, int r) {
    if (p < r) {
        int q = Partition(A, p, r);
        QuickSort(A, p, q - 1);
        QuickSort(A, q + 1, r);
    }
}
 
double MeasureTime(void (*sortFunc)(int[], int), int orig[], int temp[], int n) {
    CopyArray(orig, temp, n);
    clock_t start = clock();
    sortFunc(temp, n);
    clock_t end = clock();
    return (double)(end - start) * 1000.0 / CLOCKS_PER_SEC; // Mili-giây (ms)
}
 
double MeasureQuickSort(int orig[], int temp[], int n) {
    CopyArray(orig, temp, n);
    clock_t start = clock();
    QuickSort(temp, 0, n - 1);
    clock_t end = clock();
    return (double)(end - start) * 1000.0 / CLOCKS_PER_SEC;
}
 
int main() {
    srand((unsigned int)time(NULL));
    int sizes[] = {1000, 10000, 50000};
 
    cout << fixed << setprecision(2);
    cout << left << setw(12) << "Kich thuoc"
         << setw(16) << "Selection (ms)"
         << setw(16) << "Insertion (ms)"
         << setw(16) << "Bubble (ms)"
         << setw(16) << "Quick (ms)" << endl;
 
    for (int k = 0; k < 3; k++) {
        int n = sizes[k];
        int* orig = new int[n];
        int* temp = new int[n];
 
        for (int i = 0; i < n; i++) {
            orig[i] = rand();
        }
 
        double tSel = MeasureTime(SelectionSort, orig, temp, n);
        double tIns = MeasureTime(InsertionSort, orig, temp, n);
        double tBub = MeasureTime(BubbleSort, orig, temp, n);
        double tQui = MeasureQuickSort(orig, temp, n);
 
        cout << left << setw(12) << n
             << setw(16) << tSel
             << setw(16) << tIns
             << setw(16) << tBub
             << setw(16) << tQui << endl;
 
        delete[] orig;
        delete[] temp;
    }
 
    return 0;
}
