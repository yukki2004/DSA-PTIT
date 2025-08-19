#include<bits/stdc++.h>
using namespace std;
#define k 1000000007
long long check(int n, vector<int>& arr){
    sort(arr.begin(), arr.end());
    long long tong =0;
    for(int i = 0; i < n; i++){
        tong = (tong + 1LL*arr[i]*i)%k;
    }
    return tong;

}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0 ; i < n; i++){
            cin>>arr[i];
        }
        cout<<check(n,arr)<<endl;
    }
}