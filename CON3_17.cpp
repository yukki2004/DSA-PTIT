#include<bits/stdc++.h>
using namespace std;
int check(string&s, int n){
    int count[256] = {0};
    for (char c : s) {
        count[(int)c]++;
    }

    vector<int> r;
    for (char c : s) {
        if (count[(int)c] > 0) {
            r.push_back(count[(int)c]);
            count[(int)c] = 0;
        }
    }
    sort(r.rbegin(), r.rend());
    for(int i = 0; i < n; i++){
        if(r[0]>1){
            r[0] = r[0] - 1;
          sort(r.rbegin(), r.rend());

        }
        
    }
    int tong = 0;
    for(int i = 0; i < r.size(); i++){
        tong = tong + pow(r[i],2);
    }
    return tong;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        cout<<check(s,n)<<endl;
    }
}