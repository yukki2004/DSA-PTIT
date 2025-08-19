#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& arr){
    vector<int> dp1(n,0);
    vector<int> dp2(n,0);
    int min1 = arr[0];
    for(int i =1; i <n;i++){
        min1 = min(min1, arr[i]);
        dp1[i] = max(dp1[i-1], arr[i]-min1); 
    
    }
    int max2 = arr[n-1];
    for(int i = n-2; i >= 0; i--){
        max2  = max(max2, arr[i]);
        dp2[i] = max(dp2[i+1],max2 - arr[i]);
    }
    int maxt = 0;
    for(int i = 0; i < n - 1; i++){
        maxt = max(maxt,dp1[i] + dp2[i+1]);
    }
    return maxt;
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
        cout<<check(n,arr)<<endl;
    }
}