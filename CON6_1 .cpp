#include<bits/stdc++.h>
using namespace std;
void check(int n, vector<int>& v){
    sort(v.rbegin(), v.rend());
    for(int i = 0; i < n/2; i++){
        cout<<v[i]<<" "<<v[n-i-1]<<" ";
    }
    if(n%2 !=0){
        cout<<v[n/2];
    }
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