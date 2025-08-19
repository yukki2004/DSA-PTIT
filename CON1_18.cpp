#include <bits/stdc++.h>
using namespace std;

int n;
long long S;
int ans = 1e9;
vector<long long> t;

void backtrack(int vitri, long long sum, int count) {
    if (sum == S) { 
        ans = min(ans, count);  
        return;
    }
    if (sum > S || count >= ans) return; 

    for (int i = vitri; i < n; i++) {  
        backtrack(i + 1, sum + t[i], count + 1);  
    }
}

int main() {
    cin >> n >> S;
    t.resize(n); 
   for(int i = 0; i <n; i++){
        cin>>t[i];
   }
    sort(t.rbegin(), t.rend());  
    backtrack(0, 0, 0);
    if (ans == 1e9) {
        cout << -1 << endl;  
    } else {
        cout << ans << endl;  
    } 
    return 0;
}
