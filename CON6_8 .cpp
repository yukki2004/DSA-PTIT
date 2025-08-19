#include<bits/stdc++.h>
using namespace std;
int check(int n, int k, vector<int>& v, vector<int>& v1){
    int count = 0;
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < k; j++){
            if(pow(v[i], v1[j]) > pow(v1[j],v[i])){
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
        vector<int> v1(k);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }
        for(int i = 0; i < k; i++){
            cin>>v1[i];
        }
        cout<<check(n,k,v,v1)<<endl;
    }
}