#include<bits/stdc++.h>
using namespace std;
int check(int k, string s){
    unordered_map<char, int> mp;
    for(char ch: s){
        mp[ch]++;
    }
    priority_queue<int> qp;
    for(auto& pair: mp){
        qp.push(pair.second);
    }
    int tong = 0;
    while (k != 0)
    {
        int z = qp.top() - 1;
        qp.pop();
        qp.push(z);

        k--;
    }
    while (!qp.empty())
    {
        tong = tong + qp.top()*qp.top();
        qp.pop();
    }
    
    return tong;
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        string s;
        cin>>s;
        cout<<check(k,s)<<endl;
    }
}