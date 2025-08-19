#include<bits/stdc++.h>
using namespace std;
int tong(int n, vector<int>& arr){
    vector<int> dp(n,1);
    dp[0] = 1;
    for(int i = 1; i < n; i++){
        for(int j = 0; j <i; j++){
            if(arr[i] >= arr[j]){
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }
    int kq = *max_element(dp.begin(), dp.end());
    return n - kq;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n; 
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }
        cout<<tong(n,arr)<<endl;
    }
}