#include<bits/stdc++.h>
using namespace std;
vector<int> add[1005];
vector<bool> visited(1005, false);
int parent[1005];
void reset(int n){
    for(int i = 1; i <=n; i++){
        add[i].clear();
        visited[i] = false;
        parent[i]= -1;
    }
}
void reset1(int n){
    for(int i = 1; i <=n; i++){
        
        visited[i] = false;
        parent[i]= -1;
    }
}
void dfs(int u){
    stack<int> st;
    st.push(u);
    visited[u] = true;
    while(!st.empty()){
        int v = st.top();
        st.pop();
        for(int x : add[v]){
            if(!visited[x]){
                
                visited[x] = true;
                st.push(v);
                st.push(x);
                parent[x] = v;
                break;
            }
        }
    }
}
void check(int s, int t){
    vector<int> p;
    while(t != -1){
        p.push_back(t);
        t = parent[t];
    }
    
    if(p.back() != s){
        cout<<"NO"<<endl;
        return;
    } else {
        cout<<"YES"<<endl;
        return;
    }
   
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        reset(n);
        for(int i = 1; i <= m; i++){
            int a,b;
            cin>>a>>b;
            add[a].push_back(b);
            add[b].push_back(a);
        }
        int q;
        cin>>q;
        while(q--){
            int x,y;
            cin>>x>>y;
            reset1(n);
            
            dfs(x);
            check(x,y);
        }
        
    }
}