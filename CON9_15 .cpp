#include<bits/stdc++.h>
using namespace std;
int v,e;
vector<bool> visited(v+1, false);
vector<vector<int>> add(v+1);
void dfs(int u, vector<vector<int>>& add, vector<bool>& visited){
    visited[u] = true;
    for(const auto& v: add[u]){
        if(!visited[v]){
            dfs(v, add, visited);
        }
       
    }
}
int tplt(int v, vector<pair<int,int>>& z){
    for(const auto& x : z){
        int a = x.first;
        int b = x.second;
        add[a].push_back(b);
        add[b].push_back(a);
    }
   
    int tong = 0;
    for(int i = 1; i <= v; i++){
        if(!visited[i]){
            tong = tong + 1;
            dfs(i, add, visited);
        }
    }
    return tong;
} 
int main(){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        cin>>v>>e;
        cin.ignore();
        for(int i = 1; i <= v; i++){
            add[i].clear();
        }
        vector<bool> visited(v+1, false);
        string s;
        getline(cin, s);
        stringstream ss(s);
        vector<pair<int,int>> z;
        int x,y;
        while( ss >> x >>y){
            z.push_back({x,y});
        }
        cout<<tplt(v,z)<<endl;
        

    }
}