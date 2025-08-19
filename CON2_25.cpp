#include<bits/stdc++.h>
using namespace std;
int tong(vector<int>& v){
    int tg = 0;
    for(int i = 0; i < v.size(); i++){
        tg = tg + v[i];
    }
    return tg;
}
vector<int> z;
void backtrack(int n, vector<int>& v, vector<int>& z){
    if(tong(z) == tong(v) - tong(z)){
        cout<<"YES";
        return;
    }
    for(int i = 0; i < n; i++){
        z.push_back(v[i]);
        backtrack(n,v,z);
        z.pop_back();
    }
    cout<<"NO";
    
 
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> z;
        vector<int> v(n);
        for(int i = 0; i < n ; i++){
            cin>>v[i];
        }
        backtrack(n,v,z);
        cout<<endl;
       
    }
}