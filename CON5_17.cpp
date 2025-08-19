#include<bits/stdc++.h>
using namespace std;
int tong(int n, vector<int>& arr){
    vector<int> dp1 = arr;
    vector<int> dp2 = arr;
    
    for(int i = 1; i <n; i++){
        for(int j = 0; j < i; j++){
            if(arr[i] > arr[j]){
                dp1[i] = max(dp1[i], dp1[j] + arr[i]);
            }
        }
    }
    for(int i = n-1; i >= 0; i--){
        for(int j = n-1; j > i; j--){
            if(arr[i] > arr[j]){
                dp2[i] = max(dp2[i], dp2[j] + arr[i]);
            }
        }
    }
    int maxt = 0;
    for(int i = 0; i <n; i++){
        maxt = max(maxt,dp1[i]+dp2[i] - arr[i]);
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
        for(int i = 0; i < n;i++){
            cin>>arr[i];
        }
        cout<<tong(n,arr)<<endl;

        
    }
}