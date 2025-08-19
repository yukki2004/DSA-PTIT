#include<bits/stdc++.h>
using namespace std;
int check(int n,  vector<int>& a, vector<int>& b){
    vector<int> dp(n,1);
    dp[0] = 1;
    for(int i = 1; i < n; i++){
        for(int j = 0; j <i; j++){
            if(a[i] > b[j]){
                dp[i] = max(dp[i], dp[j]+1);
            }
        }
    }
    return *max_element(dp.begin(), dp.end());
}
int main(){
    int t; cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a;
        vector<int> b;
		for (int i = 0; i < n; i++)cin >> a[i];
		for (int i = 0; i < n; i++)cin >> b[i];
		for (int i = 0; i < n; i++) {
			for (int j = i + 1; j < n; j++) {
				if(b[j] > )
			}
		}
        cout<<check(n,a,b)<<endl;
    }
}