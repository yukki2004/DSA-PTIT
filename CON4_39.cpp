#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& a1, vector<int>& a2){
    for(int i = 0; i < n; i++){
        if(a1[i] != a2[i]) return i+1;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a1(n);
        vector<int> a2(n-1);
        for(int i = 0; i < n; i++){
            cin>>a1[i];
        }
        for(int i = 0; i < n-1; i++){
            cin>>a2[i];
        }
        cout<<check(n,a1,a2)<<endl;
    }
}