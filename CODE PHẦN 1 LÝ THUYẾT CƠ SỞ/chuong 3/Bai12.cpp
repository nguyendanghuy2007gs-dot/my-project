// Tệp: P1_Bai12.cpp - Định giá trị biểu thức Hậu tố
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

double TinhToan(double op1, char op, double op2) {
    switch (op) {
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
        case '^': return pow(op1, op2);
        default:  return 0;
    }
}

double TinhHauTo(string exp) {
    double st[1000];
    int top = -1;
    int n = (int)exp.length();

    for (int i = 0; i < n; i++) {
        if (exp[i] == ' ') continue;

        if (exp[i] >= '0' && exp[i] <= '9') {
            double num = 0;
            while (i < n && exp[i] >= '0' && exp[i] <= '9') {
                num = num * 10 + (exp[i] - '0');
                i++;
            }
            i--;
            st[++top] = num;
        } else {
            double op2 = st[top--];
            double op1 = st[top--];
            st[++top] = TinhToan(op1, exp[i], op2);
        }
    }

    return st[top];
}

int main() {
    string exp = "2 3 5 + 4 2 / - * 3 /";
    cout << "Ket qua = " << TinhHauTo(exp) << "\n";
    return 0;
}
