#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<pair<int,int>>& a){
    vector<int> dp(n);
    dp[0] = 1;
    for(int i = 1; i < n; i++){
        for(int j = 0; j < i; j++){
            if(a[i].first > a[j].second){
                dp[i] = max(dp[i], dp[j]+1);
            }
        }
    }
    return *max_element(dp.begin(), dp.end());
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<int,int>> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i].first>>a[i].second;
        }
        sort(a.begin(), a.end(), [](const pair<int, int>& x, const pair<int, int>& y) {
            return x.first < y.first;  
        });
        cout<<check(n,a)<<endl;
    }
}