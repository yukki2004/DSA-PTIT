#include<bits/stdc++.h>
using namespace std;
void check(int n, vector<int>& arr){
    vector<int> vec;
    for(int i = 0; i < n; i++){
        bool ch = false;
        for(int j = i ; j < n; j++){
            if(arr[i] < arr[j]){
                ch = true;
                vec.push_back(arr[j]);
                break;
            }
            

        }
        if(!ch){
            vec.push_back(-1);
        }
    }
    for(int x:vec){
        cout<<x<<" ";
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i  < n; i++){
            cin>>arr[i];
        }
        check(n,arr);
        cout<<endl;

    }
}