#include<bits/stdc++.h>
using namespace std;
void check(int k){
    queue<pair<int, int>> qp;
    qp.push({k,0});
    while (!qp.empty())
    {
        int h = qp.front().first;
        int g = qp.front().second;
        qp.pop();
        if(h ==1){
            cout<<g;
            break;
        }
        qp.push({h-1,g+1});
        int maxx = 0;
        for(int i = 2; i < h; i++){
            if(h%i ==0){
                maxx = max(i,h/i);
                qp.push({maxx,g+1});
            }
        }
       

    }
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        check(k);
        cout<<endl;
    }
}