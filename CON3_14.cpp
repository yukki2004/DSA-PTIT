#include<bits/stdc++.h>
using namespace std;
int ktra(int x){
    int k = round(cbrt(x));  
    return k * k * k == x;
}
long long maxx = -1;
void check(string& s, int index, string cur){
    if(!cur.empty()  && cur.size() <= 18){
        long long k = stoll(cur);
        if(ktra(k)){
            maxx = max(k, maxx);
        }
    }
    for(int i = index; i < s.size(); i++){
        check(s,i+1,cur+s[i]);
    }
}
int main(){
    int t;
    cin>>t;
    while (t--)
    {
       string s;
       cin>>s; 
       maxx = -1;
       check(s,0,"");
       cout<<maxx<<endl;
    }
}