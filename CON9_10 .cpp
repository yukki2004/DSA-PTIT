#include<bits/stdc++.h>
using namespace std;
vector<int> add[1005];
int parent[1005];
vector<bool> visited(1005, false);
void resetData(int v) {
    for (int i = 1; i <= v; i++) {
        add[i].clear();
        visited[i] = false;
        parent[i] = -1;
    }
}
void dfs(int u){
    visited[u] = true;
    for(int x : add[u]){
        if(!visited[x]){
            parent[x] = u;
            dfs(x);
        }
    }
}
void check(int t, int s){
    vector<int> p;
    while(t != -1){
        p.push_back(t);
        t = parent[t];
    }
    if (p.back() != s) {
        cout << -1 << endl;
        return;
    }

    reverse(p.begin(), p.end());
    for (int v : p) {
        cout << v << " ";
    }
    cout << endl;
}

int main(){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        int v,e,s,t;
        cin>>v>>e>>s>>t;
        cin.ignore();
        
        string k;
        getline(cin,k);
        stringstream ss(k);
        int a,b;
        resetData(v);
        while(ss>>a>>b){
           add[a].push_back(b);
           add[b].push_back(a);
        }
        dfs(s);
        check(t,s);


    }
}