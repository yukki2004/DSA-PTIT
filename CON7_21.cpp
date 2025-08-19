#include<bits/stdc++.h>
using namespace std;
void check(int n, vector<int>& a){
    vector<int> vec;
    for(int i = 0; i < n; i ++){
        bool ch = false;
        for(int j = i ; j < n; j++){
            if(a[i] < a[j]){
                ch = true;
                bool chl = false;
                for(int k = j; k < n; k++){
                    if(a[k] < a[j]){
                        chl = true;
                        vec.push_back(a[k]);
                        break;
                    }
                }
                if(!chl){
                    vec.push_back(-1);
                }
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
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        check(n,a);
        cout<<endl;
    }
}