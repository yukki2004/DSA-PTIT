#include<bits/stdc++.h>
using namespace std;
void check(int p, int q){
    int k = p*q; // mẫu
    int z = p*p; // tử
    int tong = 0;
    vector<string> vec;
    int i = z;
    while(tong != z){
        if(k%i== 0){
            int a1= k/i;
            string a2 = to_string(1) + "/" + to_string(a1);
            vec.push_back(a2);
            vec.push_back("+");
            tong = tong + i;
        }
        if(tong > z) break;
        i--;

    }
    for(int i = 0; i < vec.size()- 1; i++){
        cout<<vec[i]<<" ";
    }

}
int main(){
    int t;
    cin>>t;
    while(t--){
        int p,q;
        cin>>p>>q;
        check(p,q);
        cout<<endl;
    }
}