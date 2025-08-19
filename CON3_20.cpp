#include<bits/stdc++.h>
using namespace std;
int sua(string s){
    stack<char> ngoac;
    stack<char> ng;
    for(int i = 0; i <s.length(); i++){
        if(s[i] == '['){
            ngoac.push(s[i]);
        }else if(!ngoac.empty()){
            ngoac.pop();

        }else if(ngoac.empty()){
            ng.push(s[i]);
        }
        
    }
    int open = ngoac.size();  
    int close = ng.size();    

    if (open % 2 == 0) {
        return (open + close) / 2;
    } else {
        return ((open + close) / 2) + 1;
    }
    

}
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        cout<<sua(s)<<endl;

    }
    return 0;
}