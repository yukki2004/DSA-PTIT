#include<bits/stdc++.h>
using namespace std;
int check(int k, int n, vector<int>& arr){
    int hieu = 0;
    int day1 = 0;
    int day2 = 0;
    sort(arr.begin(), arr.end());
    if(n-k > k){
        for(int i = 0; i < k; i++){
            day1 = day1 + arr[i];
        }
        for(int i = k; i < n; i++){
            day2 = day2 + arr[i];
        }
        return day2 - day1;
    }else{
        for(int i = 0; i < n-k; i++){
            day1 = day1 + arr[i];
        }
        for(int i = n-k; i < n; i++){
            day2 = day2 + arr[i];
        }
        return day2 - day1;
    }
   
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> arr(n);
        for(int i= 0; i<n; i++){
            cin>>arr[i];
        }
        cout<<check(k,n,arr)<<endl;

    }
}