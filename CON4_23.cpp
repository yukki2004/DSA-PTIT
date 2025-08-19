#include<bits/stdc++.h>
using namespace std;
int check(int n, int k){
    vector<int> t;
    vector<int> v;
    v.push_back(1);
    for(int i = 1; i < n; i++){
        t = v;
        
        v.push_back(i+1);
        for(int j = v.size()-1; j >=0; j--){
            t.push_back(v[j]);
        }
        v =t;
        
        
    }
  
    return t[k-1];
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        cout<<check(n,k)<<endl;
    }
}