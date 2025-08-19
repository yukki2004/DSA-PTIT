#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& arr){
    
    vector<int> dp(n+1);
    dp[0] = 0;
    for(int i = 1; i < n+1; i++){
        int tong  =0;
        for(int i = 0; i <n; i++){
            tong = tong + arr[i];
        }
        tong = tong - dp[i];
        for(int j = 0; j <=i; j++){

            dp[i] = max(dp[i], max((tong - dp[j])*(dp[j]+dp[i]), dp[j]));
            tong = tong - dp[j];
        }
    }
    return *max_element(dp.begin(), dp.end());
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i  = 0; i <n;i++){
            cin>>arr[i];
        }
        cout<<check(n,arr)<<endl;
    }
}