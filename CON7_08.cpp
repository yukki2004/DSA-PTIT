#include<bits/stdc++.h>
using namespace std;
bool check(string s, string k){
    stack<bool> st;
    string r ="";
    for(int i = 0; i <s.size(); i++){
        if(s[i] == '('){
            if(!r.empty() && r.back() == '-'){
                st.push(false);
            } else if (!r.empty() && r.back() == '+'){
                st.push(true);
            } else {
                st.push(true);
            }
        } else if(s[i] != '(' && s[i] != ')' && st.empty()){
            r += s[i];
            
        } else if(s[i] != '(' && s[i] != ')' && !st.empty()){
            if(!st.top()){
                if(s[i] == '+') s[i] = '-';
                else if(s[i] == '-') s[i]='+';
                r+= s[i];
                
            } else {
                r += s[i];
                
            }
        } else if(s[i] == ')'){
            st.pop();
        }
    }
    return r == k;
}
int main(){
    int t;
    cin>>t;
    cin.ignore();
    while (t--)
    {
        string s,k;
        getline(cin,s);
        getline(cin,k);
        if(check(s,k)){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }

    }
    
}