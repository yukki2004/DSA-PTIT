#include<bits/stdc++.h>
using namespace std;
int con5_13(int n){
    vector<int> dp(n);
    dp[0] = 1;
    vector<int> f = {2,3,5};
    for(int i = 1;i < n; i++){
        for(int j = 0; j < i; j++){

          for(int t = 0; t < i; t++){
            for(int s:f){
                if(dp[j]*s != dp[t]){                   
                    int new_val = dp[j] * s;
                    if (new_val > dp[j]) {  // Tránh trùng lặp số
                        dp[j] = min(dp[j], new_val);
                    }
                }
            }
          }
            if(dp[i] == 0){
                dp[i] = dp[j];
            }else{
                dp[i] = min(dp[i],dp[j]);
            }
            
        }
    }
    for(int i = 0; i < n; i++){
        cout<<dp[i]<<" ";
    }
    return dp[n-1];
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<con5_13(n)<<endl;
    }
}