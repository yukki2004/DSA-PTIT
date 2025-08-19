#include <bits/stdc++.h>
using namespace std;

int backtrack(int n, int k, int s, int sum, vector<int>& a, int tong, vector<bool>& use) {
    if (sum == s && a.size() == k) {
        return tong + 1;
    }

    for (int i = 1; i <= n; i++) { 
        if (!use[i] && sum + i <= s) { 
            use[i] = true;
            a.push_back(i);
            tong = backtrack(n, k, s, sum + i, a, tong, use);
            use[i] = false;
            a.pop_back();
        }
    }

    return tong;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k, s;
        cin >> n >> k >> s;
        vector<int> a;
        vector<bool> use(n + 1, false); 
        
        cout << backtrack(n, k, s, 0, a, 0, use) << endl;
    }
}
