#include<bits/stdc++.h>
using namespace std;
bool check(int n){
    if(n<2) return false;
    for(int i = 2; i <= sqrt(n); i++){
        if(n%i == 0) return false;
    }
    return true;
}
vector<vector<int>> v;
void backtrack(vector<int>& a, int n, int p, int s, int sum, int count, int start){
    if(sum == s && count == n){
        //dem++;
        v.push_back(a);
      //  for(int i = 0; i < a.size(); i++){
        
            //cout<<a[i];
            //if(i < a.size() -1 ) cout<<" ";
            
       // }
        
    }
    for(int i = start; i <= s; i++){
        if(!check(i)) continue;
        if(sum + i > s) break;
        a.push_back(i);
        if(a.size() > n) break;
        backtrack(a,n,p,s,sum+i,count+1,i+1);
        a.pop_back();

    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,p,s;
        cin>>n>>p>>s;
        vector<int> a;
        v.clear();
        backtrack(a, n,p,s,0,0,p+1);
        cout<<v.size()<<endl;
        for(int i = 0; i < v.size(); i++){
            for(int j = 0; j < v[i].size(); j ++){
                cout<<v[i][j]<<" ";
            }
            cout<<endl;
        
        }


    }
}