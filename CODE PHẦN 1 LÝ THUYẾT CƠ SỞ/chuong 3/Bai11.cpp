// Tệp: P1_Bai11.cpp - Chuyển biểu thức Trung tố sang Hậu tố
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int Pri(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

string InfixToPostfix(string s) {
    char st[1000]; int top = -1; string post = "";
    for (size_t i = 0; i < s.length(); i++) {
        char c = s[i];
        if (c == ' ') continue;
        if (isalnum(c)) { post += c; post += ' '; }
        else if (c == '(') st[++top] = c;
        else if (c == ')') {
            while (top >= 0 && st[top] != '(') { post += st[top--]; post += ' '; }
            if (top >= 0) top--;
        } else {
            while (top >= 0 && Pri(st[top]) >= Pri(c)) { post += st[top--]; post += ' '; }
            st[++top] = c;
        }
    }
    while (top >= 0) { post += st[top--]; post += ' '; }
    return post;
}

int main() {
    cout << "Hau to: " << InfixToPostfix("A*(B+C-D/E)/F") << "\n";
    return 0;
}
