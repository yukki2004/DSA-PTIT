#include<bits/stdc++.h>
using namespace std;

bool ktra(string s, vector<string>& ch) {
    for (int i = 0; i < ch.size(); i++) {
        if (s == ch[i]) return true;
    }
    return false;
}

vector<string> h;
vector<vector<char>> ar;
vector<vector<bool>> used;
unordered_set<string> visited;  // Bộ nhớ lưu trữ các chuỗi đã duyệt

void backtrack(int n, int k, int p, vector<string>& ch, vector<vector<char>>& arr, string s) {
    // Nếu chuỗi đã duyệt rồi, không cần tiếp tục
    if (visited.count(s)) return;
    
    // Nếu chuỗi hợp lệ, lưu vào kết quả
    if (ktra(s, ch)) {
        h.push_back(s);
        visited.insert(s);  // Đánh dấu chuỗi này đã được duyệt
    }

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < p; j++) {
            if (!used[i][j]) {
                used[i][j] = true;  // Đánh dấu ô đã sử dụng
                backtrack(n, k, p, ch, arr, s + arr[i][j]);
                used[i][j] = false;  // Quay lại trạng thái ban đầu
            }
        }
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k, p;
        cin >> n >> k >> p;
        vector<string> ch(n);
        for (int i = 0; i < n; i++) {
            cin >> ch[i];
        }
        vector<vector<char>> arr(k, vector<char>(p));

        for (int i = 0; i < k; i++) {
            for (int j = 0; j < p; j++) {
                cin >> arr[i][j];
            }
        }

        // Reset các biến toàn cục cho mỗi test case
        h.clear();
        used.assign(k, vector<bool>(p, false));
        visited.clear();  // Reset bộ nhớ lưu trữ các chuỗi đã duyệt

        backtrack(n, k, p, ch, arr, "");

        // In kết quả
        for (const auto& str : h) {
            cout << str << " ";
        }
        cout << endl;
    }
}
