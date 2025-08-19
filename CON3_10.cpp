#include<bits/stdc++.h>
using namespace std;
long long so = pow(10,9) + 7;
int check(int n, vector<int>& arr){
    
    priority_queue<int, vector<int>, greater<int>> qp;
    for(int i = 0; i <n; i++){
        qp.push(arr[i]);
    }
    int kq = 0;
    while(qp.size() > 1){
        int a = qp.top(); qp.pop();
        int b = qp.top(); qp.pop();
        int sum = a+b;
        kq = sum + kq;
        qp.push(sum);
    }
    return kq;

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
        cout<<check(n,arr)%so<<endl;
    }
}