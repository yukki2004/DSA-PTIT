#include<bits/stdc++.h>
using namespace std;
int check(int n, int k, vector<int>& arr){
    int dem = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] == k) dem++;
    }
    if(dem == 0) return -1;
    else return dem;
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
        cout<<check(n,k,arr)<<endl;
    }
}