#include <bits/stdc++.h>
using namespace std;


void check(int n, int k, vector<int>& a) {
    sort(a.begin(), a.end(), [k](int x, int y) {
        
        if (abs(x - k) != abs(y - k))
            return abs(x - k) < abs(y - k);
        
        return x < y;
    });

    for (int x : a) {
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        check(n, k, a);
    }
    return 0;
}
