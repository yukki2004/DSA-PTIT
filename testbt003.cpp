#include <bits/stdc++.h>
using namespace std;


int check(int n, vector<int>& arr) {
    int S = 0; 
    for(int i =0; i <n;i++){
        S= S+arr[i];
    }    
    vector<bool> dp(S + 1, false);
    dp[0] = true;

    for (int a : arr) {
        for (int i = S; i >= a; i--) {
            if (dp[i - a]) {
                dp[i] = true;
            }
        }
    }

    int maxx = 0;
    for (int x = 0; x <= S; x++) {
        if (dp[x]) {
            maxx = max(maxx, x * (S - x));
        }
    }
    return maxx;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        cout << check(n, arr) << endl;
    }
    return 0;
}
