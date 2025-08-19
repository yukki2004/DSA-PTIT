#include<bits/stdc++.h>
using namespace std;
vector<int> v[1005];
void nhap(int n){
    
    for(int i = 1; i <= n; i++){
        int x,y;
        cin>>x>>y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
}
void transfer(int n){
    vector<pair<int,int>> t;
    for(int i = 1; i <= n; i++){
        for(int x : v[i]){
            if(i<x){
                t.push_back({i,x});
            }
        }
    }
    sort(t.begin(), t.end());
    for(auto x : t){
        cout<<x.first<<" "<<x.second<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i = 1; i <= n; i++){
            v[i].clear();
        }
        nhap(n);
        transfer(n);
        cout<<endl;
    }
}