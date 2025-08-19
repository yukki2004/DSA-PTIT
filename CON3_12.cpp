#include<bits/stdc++.h>
using namespace std;
int check(string s){
    stack<char> k;
    int z = s.size();
    for(int i = 0; i < s.size();i++){
        for(int j = i; j < s.size(); j++){
            k.push(s[i]);
            if(s[j] != k.top()){
                k.push(s[j]);
                s.erase(s.begin() + j);
                break;
            }
            
        }
    }
    if(z == k.size()){
        return 1;
    }else {
        return -1;
    }
} int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        cout<<check(s)<<endl;
    }
}