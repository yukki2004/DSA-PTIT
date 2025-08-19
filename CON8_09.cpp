#include<bits/stdc++.h>
using namespace std;
void check(int s, int t){
    queue<pair<int, int>> qp;
    int count = 0;
    qp.push({s,count});
    while (!qp.empty())
    {
        int k = qp.front().first;
        int z = qp.front().second;
        qp.pop();
        if(k == t){
            cout<<z;
            break;
        }
        if(k > t) qp.push({k - 1, z+1});
        else {
            qp.push({k - 1, z+1});
            qp.push({k*2, z+1});
        }
        
    }
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int S,T;
        cin>>S,T;
        check(S,T);
        cout<<endl;
    }
}