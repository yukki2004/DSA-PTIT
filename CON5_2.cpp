#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& arr){
    vector<int> dp(n,1);
    for(int i = 1; i <n; i++){
        for(int j = 0; j <i; j++){
            if(arr[i] > arr[j]){
                dp[i] = max(dp[j]+1,dp[i]);
            }
        }
    }
    return *max_element(dp.begin(), dp.end());
}
int main(){
    int t; 
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i =0; i < n; i++){
            cin>>arr[i];
        }
        cout<<check(n,arr)<<endl;
    }
    
}