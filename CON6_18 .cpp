#include<bits/stdc++.h>
using namespace std;
void check(int n, int k, vector<int>& a1, vector<int>& a2){
    vector<int> m;
    for(int i = 0; i < k; i++){
        m.push_back(a2[i]);
    }
     for(int i = 0; i < n; i++){
        m.push_back(a1[i]);
    }
    sort(m.begin(), m.end());
    for(int i = 0; i < m.size(); i++){
        cout<<m[i]<<" ";
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        vector<int> a1(n);
        vector<int> a2(k);
        for(int i = 0; i < n; i++){
            cin>>a1[i];
        }
        for(int i = 0; i < k; i++){
            cin>>a2[i];
        }
        check(n,k,a1,a2);
        cout<<endl;
    }
}