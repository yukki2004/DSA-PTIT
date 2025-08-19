#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& v){
    int m = v[0] + v[1];
    for(int i = 0 ; i < n; i++){
        for(int j = 0 ; j < n; j ++){
            if(i == j){
                continue;
            } else if(abs(m) > abs(v[i] + v[j])){
                m = v[i] + v[j];
            }
        }
    }
    return m;
}
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }
        cout<<check(n,v)<<endl;
        
    }
    
}