#include<bits/stdc++.h>
using namespace std;
void backtrack(vector<int>& arr, int t, int k, int sum, vector<bool> use){
    if(sum == t){
        k = k + 1;
    }
    for(int i = 0; i < arr.size(); i++){
        if(sum + arr[i] > t) continue;

        if(!use[i]){
            use[i] = true;
            backtrack(arr,t,k,sum + arr[i], use);
            use[i] = false;
        }
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }
    }
}