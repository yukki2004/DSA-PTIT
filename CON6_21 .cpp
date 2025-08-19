#include<bits/stdc++.h>
using namespace std;
void check(int n, vector<int>& v){
    vector<int> ch(1000,0);
    for(int i = 0; i < n; i++){
        ch[v[i]]++;
    }
    
    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            if(ch[v[i]] < ch[v[j]]){
                swap(v[i], v[j]);
            } else if( ch[v[i]] == ch[v[j]] &&  v[i] > v[j]){
                 swap(v[i], v[j]);
            }
        }
    }
    for(int i = 0; i < n; i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0; i <n; i++){
            cin>>v[i];
        }
        check(n,v);
        cout<<endl;
    }
}