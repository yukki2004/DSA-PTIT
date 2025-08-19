#include<bits/stdc++.h>
using namespace std;
int dientich(int n, vector<int>& arr){
    int maxs =0;
    for(int i = 0; i < n; i++){
        int s = 0;
        for(int j = 0; j < n; j++){
            if(arr[i] <= arr[j]){
                s = s + arr[i];
                if(maxs < s){
                    maxs = s;
                }
            }else if( j < i) {
                s =0;
                continue;
            } else if(j > i) {
                break;
            }
        }
    }
    return maxs;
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
        cout<<dientich(n,arr)<<endl;
    }
}