#include<bits/stdc++.h>
using namespace std;
void check(int m, int n, vector<int>& p, vector<int>& q){
    vector<int> vec(m+n-1,0);
    for(int i = 0; i <m; i++){
        for(int j = 0; j <n; j++){
            int k = p[i]*q[j];
            vec[i+j] = vec[i+j] + k;
        }
    }
    for(int x:vec){
        cout<<x<<" ";
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int m,n;
        cin>>m>>n;
        vector<int> p(m);
        vector<int> q(n);
        for(int i = 0; i <m; i++){
            cin>>p[i];
        }
        for(int i = 0; i <n; i++){
            cin>>q[i];
        }
        check(m,n,p,q);
        cout<<endl;
    }
}