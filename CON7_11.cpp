#include<bits/stdc++.h>
using namespace std;
int ktra(char op){
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;

}
string check(string s){
    stack<char> st;
    vector<char> ch;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '(' || s[i] == '+' || s[i] == '-' || s[i] == '*' || s[i] == '/'){
            st.push(s[i]);
        } else if(s[i] == ')'){
            while (st.top() != '(')
            {
                ch.push_back(st.top());
                st.pop();
            }
        } else
            
        
    }
    string r ="";
    for(char x:ch){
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