#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        int v,e;
        cin>>v>>e;
        vector<int> add[1005];

        
        
        while(e--){
            int a,b;
            cin>>a>>b;
            add[a].push_back(b);
            add[b].push_back(a);
            
        }
        for(int i = 1; i <= v; i++){
            cout<<i<<": ";
            sort(add[i].begin(), add[i].end());
            for(int x : add[i]){
                cout<<x<<" ";
            }
            cout<<endl;
        }
        


    }
}