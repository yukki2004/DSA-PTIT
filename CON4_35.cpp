#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& arr){
   vector<int> vec;
   
    for(int i = 0; i < n; i++){
        vector<int> ktra;
        int tong = 0;
        for(int j = i; j <  n; j++){
            tong = tong + arr[j];
            ktra.push_back(tong);
        }
        vec.push_back(*max_element(ktra.begin(), ktra.end()));
        while (!ktra.empty())
        {
            ktra.pop_back();
        }
        
    }
   
    
    return *max_element(vec.begin(), vec.end());

}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++) {
            cin>>arr[i];
        }
        cout<<check(n,arr)<<endl;
    }
}