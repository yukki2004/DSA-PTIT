#include<bits/stdc++.h>
using namespace std;
void check(int m, int n, vector<int>& a, vector<int>& b){
    set<int> u;
    set<int> v;
    for(int i = 0; i < m; i++){
        v.insert(a[i]);
    }
    for(int i = 0; i < n; i++){
        v.insert(b[i]);
    }
 
    for(int x : v){
        cout<<x<<" ";
    }
    cout<<endl;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(a[i] == b[j]){
                u.insert(a[i]);
            }
        }
    }
     for(int x : u){
        cout<<x<<" ";
    }
    
}
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int m,n;
        cin>>m>>n;
        vector<int> a(m);
        vector<int> b(n);
        for(int i = 0; i < m; i++){
            cin>>a[i];
        }
        for(int i = 0; i < n; i++){
            cin>> b[i];
        }
        check(m,n,a,b);
        cout<<endl;
    }
    
}