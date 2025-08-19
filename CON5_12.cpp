#include<bits/stdc++.h>
using namespace std;
const long long so = 1e9 + 7;
long long factorial(int k) {
    if (k == 0 || k == 1) return 1; 
    return k * factorial(k - 1);
}
long long check(int n, int k){
    if(k>n) return 0;
    long long p= 1;
    for(int i = 1; i <= k; i++){
        p = p*(n-i+1);
    }
    return (p/factorial(k))%so;
}
int main(){
    int t; cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        cout<<check(n,k)<<endl;
    }
}