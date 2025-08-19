#include<bits/stdc++.h>
using namespace std;
int check(string s){
    stack<char> k;
    int dem = 0;
    int kq =0;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '('){
            k.push(s[i]);
        } else if(!k.empty() && s[i] ==')'){
            k.pop();
            dem = dem+2;
            if(dem > kq){
                kq = dem;
            }
        } else if(k.empty() && s[i] == ')'){
        
            dem = 0;
        } 
    }
    return kq;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        cout<<check(s)<<endl;

    }
    return 0;
}