#include<bits/stdc++.h>
using namespace std;
int check(int n){
    vector<int> arr = {1000,500,200,100,50,20,10,5,2,1};
    int i = 0;
    int dem = 0;
    while( n != 0){
        
        if(n >= arr[i]){
            int k = n/arr[i];
            dem = dem + k;
            n = n - k*arr[i];
        }
        i++;
    }
    return dem;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int N;
        cin>>N;
        cout<<check(N)<<endl;

    }
}