#include<bits/stdc++.h>
using namespace std;
void check(int n, int k, vector<int>& v){
    sort(v.rbegin(), v.rend());
    for(int i = 0; i < k; i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i =0; i < n; i++){
            cin>>v[i];
        }
        check(n,k,v);
        cout<<endl;
    }
}