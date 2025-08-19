#include <bits/stdc++.h>
using namespace std;

string s;
vector<pair<int, int>> ktra;
set<string> r;

void check(int k, set<int>& remove) {
    if (k == ktra.size()) {
        string temp;
        for (int i = 0; i < s.size(); ++i) {
            if (remove.count(i)) continue; 
            temp += s[i];
        }
        r.insert(temp);
        return;
    }
    
    
    check(k + 1, remove);
    
    remove.insert(ktra[k].first);
    remove.insert(ktra[k].second);
    check(k + 1, remove);
    remove.erase(ktra[k].first);
    remove.erase(ktra[k].second);
}

int main() {
    cin >> s;
    stack<int> st;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '(') {
            st.push(i);
        } else if (s[i] == ')') {
            int z = st.top();
            st.pop();
            ktra.push_back({z, i});
        }
    }
    
    set<int> remove;
    check(0, remove);

    r.erase(s); 
    
    for (const string& x : r) {
        cout << x << endl;
    }
    
    return 0;
}
