#include<bits/stdc++.h>
using namespace std;
void check(int n, vector<int>& v){
    vector<int> h;
    for(int i = 0; i < n; i++){
        h.push_back(v[i]);
    }
    vector<int> ch;
    sort(v.begin(), v.end());
    for(int i = 0; i < n; i ++){
       if(h[i] != v[i]){
        ch.push_back(i+1);
       }
    }
    cout<<ch[0]<<" "<<ch[ch.size()-1];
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
        check(n,v);
        cout<<endl;
    }
}