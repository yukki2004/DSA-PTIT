#include<bits/stdc++.h>
using namespace std;
int check(string n){
    vector<int> dp(n.size()+1);
    dp[0] = 1;
    dp[1] = 1;
    for(int i = 2; i <=n.size(); i++){
        dp[i] = dp[i] + dp[i-1];
        string s = n.substr(i-2,2);
        if(stoi(s) >= 10 && stoi(s)<=26){
            dp[i] = dp[i]+dp[i-2];
        }
    }
    return dp[n.size()];
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string n;
        cin>>n;
        cout<<check(n)<<endl;
    }
}