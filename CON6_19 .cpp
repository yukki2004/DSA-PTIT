#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& arr){
    int tong = arr[n-1]-arr[0] + 1;
  
    
    return tong - n;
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
        sort(arr.begin(), arr.end());
        cout<<check(n,arr)<<endl;
    }
}