#include<bits/stdc++.h>
using namespace std;
string check(string s){
    stack<int> st;
    vector<int> vec;
    for(int i = 0; i <= s.size(); i++){
        
        if(s[i] == 'D'){
            st.push(i+1);
        } else if(s[i] == 'I'){
            st.push(i+1);
            while (!st.empty())
            {
                vec.push_back(st.top());
                st.pop();
            }
            
        } else if(i + 1 > s.size()){
            st.push(i+1);
            while (!st.empty())
            {
                vec.push_back(st.top());
                st.pop();
            }
        }
    }
    vector<string> ch;
    for(int x: vec){
        ch.push_back(to_string(x));
    }
    string r = "";
    for(string x: ch){
        r += x;
    }
    return r;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        cout<<check(s)<<endl;
    }
}