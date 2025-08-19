#include<bits/stdc++.h>
using namespace std;
int check(string n){
    vector<string> vec;
    for(int i = 0; i < n.size(); i++){
        string r = n.substr(0,i+1);
        vec.push_back(r);
        for(int j = 0; j < i; j++){
            r = r.substr(1);
            vec.push_back(r);
        }
    }
    vector<int> v;
    for(int i = 0; i < vec.size(); i++){
        v.push_back(stoi(vec[i]));
    }
    int tong = 0;
    for(int x: v){
        tong += x;
    }
    return tong;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string n; cin>>n;
        cout<<check(n)<<endl;
    }
}