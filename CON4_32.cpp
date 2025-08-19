#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& a){
    int dem = 0;
   for(int i = 0; i < n; i++){
    for(int j = i; j < n; j++){
        if(a[i] > a[j]){
            dem++;
        }
    }
   }
   return dem;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        cout<<check(n,a)<<endl;
    }
}