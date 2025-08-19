#include<bits/stdc++.h>
using namespace std;
double check(int n, vector<pair<int,int>>& v){
    vector<double> d;
    for(int i = 0; i < n; i++){
        double minn = 0;
        for(int j = 0; j < n; j++){
            if(i == j) continue;
            int a1 = pow((v[i].first - v[j].first),2);
            int a2 = pow((v[i].second - v[j].second),2);
            double tong = sqrt(a1+a2);
            if(minn == 0) minn = tong;
            else minn = min(minn,tong);
        }
        d.push_back(minn);
    }
    return *min_element(d.begin(), d.end());
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<pair<int,int>> v(n);
        for(int i = 0; i <n; i++){
            cin >> v[i].first >> v[i].second;
        }
        cout<<fixed <<setprecision(6) <<check(n,v)<<endl;
    }
}