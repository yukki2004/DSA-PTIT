#include<bits/stdc++.h>
using namespace std;
void backtrack(vector<char>& a, string s, int l, vector<bool>& u){
    if(l== s.length()){
        string r = "";
        for(int i =0; i <a.size(); i++){
            r =r + a[i];
        }
        cout<<r<<" ";
    }
    for(int i = 0; i < s.length(); i++){
        if(!u[i]){
            u[i]= true;
            a.push_back(s[i]);
            backtrack(a,s,l+1,u);
            u[i] = false;
            a.pop_back();
        }
       
    }
}
int main(){
    int t; cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n = s.length();
        vector<char> a;
        vector<bool> u(n, false);
        backtrack(a,s,0,u);
        cout<<endl;

    }
}