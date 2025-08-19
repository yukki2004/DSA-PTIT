#include<bits/stdc++.h>
using namespace std;
int check(int n, vector<int>& a){
    
    sort(a.rbegin(), a.rend());
   
    vector<bool> chh(a.size(), true);
    for(int i = 0; i < a.size(); i++){
        if(chh[i]){
            for(int j = i+1; j < a.size(); j++){
                if(a[i]>= 2* a[j] && chh[j]){
                    chh[j] = false;
                    break;
                }
            }  

        }
      
        
    }

    int demm = 0;
    
    for(int i = 0; i < a.size(); i++){
        if(chh[i]) demm++;
    }
    return demm;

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