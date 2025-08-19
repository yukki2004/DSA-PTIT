#include <bits/stdc++.h>
using namespace std;

bool check(string p1, string p2) {
    vector<char> s;
    int doi_dau = 0; 

    for (int i = 0; i < p1.size(); i++) {
        if (p1[i] == '-' && i + 1 < p1.size() && p1[i + 1] == '(') {
            doi_dau++;
            continue;
        }
        if (p1[i] == '(') continue;
        if (p1[i] == ')') {
            if (doi_dau > 0) doi_dau--;
            continue;
        }

        if (doi_dau % 2 == 1) { 
            if (p1[i] == '+') s.push_back('-');
            else if (p1[i] == '-') s.push_back('+');
            else s.push_back(p1[i]);
        } else {
            s.push_back(p1[i]);
        }
    }

    string result = "";
    for (char c : s) result += c;

    return result == p2;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string p1, p2;
        cin >> p1 >> p2;
        if (check(p1, p2)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}
