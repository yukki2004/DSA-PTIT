#include <bits/stdc++.h>
using namespace std;

bool isValid(string s) {
    stack<char> k;
    for (char c : s) {
        if (c == ' ') continue; // Bỏ qua khoảng trắng

        if (c == '(' || c == '{' || c == '[') {
            k.push(c);
        } else if (c == ')' || c == '}' || c == ']') {
            if (k.empty()) return false; // Nếu gặp dấu đóng mà stack rỗng -> Sai

            char top = k.top();
            if ((top == '(' && c == ')') || 
                (top == '{' && c == '}') || 
                (top == '[' && c == ']')) {
                k.pop(); // Đúng cặp thì xóa khỏi stack
            } else {
                return false; // Sai cặp thì return false ngay lập tức
            }
        }
    }
    return k.empty(); // Nếu stack rỗng thì là chuỗi hợp lệ
}

int main() {
    int t;
    cin >> t;
    cin.ignore(); // Loại bỏ ký tự xuống dòng sau khi nhập số t
    while (t--) {
        string s;
        getline(cin, s); // Đọc cả dòng để tránh lỗi nhập dữ liệu
        cout << (isValid(s) ? "YES" : "NO") << endl;
    }
    return 0;
}
