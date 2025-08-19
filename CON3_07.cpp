#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<long long>& arr1, vector<long long>& arr2){
    sort(arr1.begin(), arr1.end());
    sort(arr2.rbegin(), arr2.rend());
    long long p = 0;
    for(int i = 0; i < n; i++){
        p = p + arr1[i]*arr2[i];
    }
    return p;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> arr1(n);
        vector<long long> arr2(n);
        for(int i = 0; i < n; i++){
            cin>>arr1[i];
        }
        for(int i = 0; i < n; i++){
            cin>>arr2[i];
        }
        cout<<check(n,arr1, arr2)<<endl;
    }
}