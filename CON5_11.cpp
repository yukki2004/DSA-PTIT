#include<bits/stdc++.h>
using namespace std;
int check(int n){
    vector<int> dp(n,0);
    dp[0] = 1;
    if (n > 1) dp[1] = 1;
    for(int i = 2; i <n; i++){
        for(int j = 0; j < i; j++){
            dp[i] = dp[i] + dp[j]*dp[i-j-1];
        }
        
    }
    return dp[n-1];
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<check(n)<<endl;
    }
}