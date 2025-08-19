#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& arr){
    priority_queue<int, vector<int>, greater<int>> mh;
    for(int i = 0; i <n; i++){
        mh.push(arr[i]);
    }
    vector<int> a;
    vector<int> b;
    while(!mh.empty()){
        a.push_back(mh.top()); mh.pop();
        if (!mh.empty()) {
            b.push_back(mh.top());
            mh.pop();
        }
      
    }
    int tong1 = 0;
    int tong2 = 0;
    for(int i = a.size()-1; i >= 0; i--){
        tong1 = tong1 + pow(10,i)*a[a.size()-i-1];
    }
    for(int i = b.size()-1; i >= 0; i--){
        tong2 = tong2 + pow(10,i)*b[b.size()-i-1];
    }
    return tong1 + tong2;


}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }
        cout<<check(n,arr)<<endl;
    }
}