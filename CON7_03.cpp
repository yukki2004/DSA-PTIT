#include<bits/stdc++.h>
using namespace std;
void check(string s){
    stack<char> st;
    string result="";
    for(int i = 0; i < s.size(); i++){
        if(s[i] != ' '){
            st.push(s[i]);
        } else if(s[i] == ' '){
            while(!st.empty()){
                result = result + st.top();
                st.pop();
                
            }
            if(result[result.size() - 1] != ' '){
                result += ' ';
            }
            
            
        }

    }
    while (!st.empty()) {
        result += st.top();
        st.pop();
    }
    cout<<result<<endl;
}
int main(){
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin,s);
        check(s);
    }
}