#include<bits/stdc++.h>
using namespace std;
int tongso(int so){
    vector<int> arr;
    while(so != 0){
        arr.push_back(so%10);
        so = so/10;
    }
    int tong = 0;
    for(int i = 0; i < arr.size(); i++){
        tong = tong + arr[i];
    }
    return tong;
}
int CON3_16(int s, int d){
    for(int i = pow(10,d-1); i < pow(10,d); i++){
        if(tongso(i) == s){
            return i;
        }
    }
     return -1; 
}
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int s,d;
        cin>>s>>d;
        cout<<CON3_16(s,d)<<endl;

    }
    return 0;
}