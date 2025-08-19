#include<bits/stdc++.h>
using namespace std;
void check(int n,int m, vector<pair<int,int>>& v){
    sort(v.begin(), v.end(), [](pair<int, int>& a, pair<int, int>& b) {
        return a.second >= b.second;
    });
    for (const auto& p : v) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout<<endl;
    
    vector<pair<int,int>> dp(n+1,{1,0});
   

    for(int i = 1; i < n+1; i++){
        int maxx= 0;
        int tong = 0;
        bool ch = false;
        
        for(int j = 0; j < i; j++){
           
            if(v[i-1].first > dp[j].first - 1){
                tong = dp[i].second;
                dp[i].second = max(dp[i].second, dp[j].second+ v[i-1].second);
                if(dp[i].second > tong) maxx = j;
                ch= true;


            }
        }
        if(ch)  dp[i].first = dp[maxx].first + 1;
       
       
    }
    for (const auto& p : dp) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    
   
    
    pair<int, int> maxPair = dp[0];
    for (auto& p : dp) {
        if (p.second > maxPair.second) {
            maxPair = p;
        }
    }
    cout<<maxPair.first - 1<<" "<<maxPair.second;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int m;
        vector<pair<int,int>> v(n);
        for(int i = 0; i < n; i++){
            cin>>m>>v[i].first>>v[i].second;
        }
        check(n,m,v);
        cout<<endl;
        

    }
}