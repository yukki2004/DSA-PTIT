#include <bits/stdc++.h>
using namespace std;

void backtrack(int k, int z, vector<vector<int>>& v, int start, vector<int>& h) {
    if (z == k) {
        v.push_back(h);
        return;
    }
    for (int i = start; i >= 1; i--) {
        if (z + i <= k) {
            h.push_back(i);
            backtrack(k, z + i, v, i, h);
            h.pop_back();
        }
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int k;
        cin >> k;
        
        vector<vector<int>> v;
        vector<int> h;
        backtrack(k, 0, v, k, h);
        
        for (int i = 0; i < v.size(); i++) {
            cout << "(";
            for (int j = 0; j < v[i].size(); j++) {
                cout << v[i][j];
                if (j != v[i].size() - 1) cout << " ";
            }
            cout << ") ";
        }
        cout<<endl;

    }
    return 0;
}
