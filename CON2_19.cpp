#include<bits/stdc++.h>
using namespace std;
void check(int n, vector<int>& arr){
    vector<vector<int>> v(n - 1);
    for(int i = 0; i <n-1; i++){
        v[0].push_back(arr[i] + arr[i+1]);
    }
    for(int i = 1; i < n; i++){
        for(int j = 0; j < v[i-1].size() - 1; j++){
            v[i].push_back(v[i-1][j] + v[i-1][j+1]);    
        }
    }
    for(int i = 0; i < v.size(); i++){
        cout<<"[";
        for(int j = 0; j < v[i].size(); j++){
            cout<<v[i][j];
            if(j < v[i].size() - 1) cout<<" ";
        }
        cout<<"]";
        cout<<endl;
    }
}
int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0 ; i<n; i++){
            cin>>arr[i];
        }
        cout<<"[";
        for(int i = 0; i < n; i++){
            cout<<arr[i];
            if(i< arr.size() - 1) cout<<" ";
        }
        cout<<"]";
        cout<<endl;
        check(n, arr);
        
    }
}