#include<bits/stdc++.h>
using namespace std;
bool ktra( string a,  string b) {
    int dem = 0;
    for (int i = 0; i < a.length(); ++i) {
        if (a[i] != b[i]) ++dem;
        if (dem > 1) return false;
    }
    return true;
}

void check(string s, string t, unordered_set<string>& w){
    queue<pair<string, int>> qp;
    qp.push({s, 1});
    w.erase(s);
   
    while (!qp.empty()) {
        string h = qp.front().first;
        int g = qp.front().second;
        qp.pop();
        
        if (h == t) {
            cout << g;
            return; 
        }
        vector<string> s1;
        for (string x : w) {
            if (ktra(h, x)) {
                qp.push({x, g + 1});
                s1.push_back(x);
            }
        }
        for(string x: s1){
            w.erase(x);
        }  
    }
}

int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        string s,t;
        cin>>n>>s>>t;
        unordered_set<string> w;
        string x;
        while(n--){
            cin>>x;
            w.insert(x);
        }
        if (s == t) {
            cout << 1;
            continue;;
        }
        check(s,t,w);
        cout<<endl;
    }
}