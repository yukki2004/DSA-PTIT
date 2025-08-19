#include <bits/stdc++.h>
using namespace std;

bool subsetSum(vector<int>& A, int N, int S) {
    vector<bool> dp(S + 1, false);
    dp[0] = true;

    for (int i = 0; i < N; i++) {
        for (int j = S; j >= A[i]; j--) {
            dp[j] = dp[j] || dp[j - A[i]];
        }
    }
    return dp[S]; 
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, S;
        cin >> N >> S;
        vector<int> A(N);
        for (int i = 0; i < N; i++) cin >> A[i];

        cout << (subsetSum(A, N, S) ? "YES" : "NO") << endl;
    }
    return 0;
}
