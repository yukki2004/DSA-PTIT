#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& v){
    vector<int> h;
    for(int i = 0; i < n;i++){
        h.push_back(v[i]);
    }
    int count = 0;
    sort(h.begin(), h.end());
    for(int i = 0; i < n; i++){
        if(v[i] != h[i]){
            count++;
        }
    }
    return count/2;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }
        cout<<check(n,v)<<endl;
    }
}