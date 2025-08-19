#include<bits/stdc++.h>
using namespace std;

void backtrack(vector<int>& arr, vector<int>& a, int k, int sum, bool &z, int st) {
    if (sum == k) {
        z = true; 
        cout << "[";
        for (int i = 0; i < a.size(); i++) {
            cout << a[i];
            if (i < a.size() - 1) cout << " ";
        }
        cout << "], ";
        return;
    }
    for (int i = st; i < arr.size(); i++) {
        

            if (sum + arr[i] > k) continue;
            
            a.push_back(arr[i]);
            backtrack(arr, a, k, sum + arr[i], z, i);
    
            a.pop_back();
        
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        bool z = false;
        
        vector<int> a;
        sort(arr.begin(), arr.end());
        backtrack(arr, a, k, 0, z,0);
        
        if (!z) cout << "-1"; 
        cout << endl;
    }
}
