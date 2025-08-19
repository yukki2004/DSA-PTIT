#include<bits/stdc++.h>
using namespace std;
int check(int n, int k, vector<int>& v){
    int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i ==j ) continue;
            else if(v[i] + v[j] == k){
                count++;
            }
        }
    }
    return count;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }
        cout<<check(n,k,v)<<endl;
    }
}