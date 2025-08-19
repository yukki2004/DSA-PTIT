#include <bits/stdc++.h>
using namespace std;
void backtrack(vector<int>& a, int k, int sum, vector<int>& arr, int start) {
    if (sum == k) {
        cout << "[";
        for (int i = 0; i < a.size(); i++) {
            cout << a[i] << (i == a.size() - 1 ? "" : " ");
        }
        cout << "] ";
        return;
    }
    
    for (int i = start; i < arr.size(); i++) {
        if (sum + arr[i] <= k ) { 
            a.push_back(arr[i]);
            backtrack(a, k, sum + arr[i], arr, i+1); 
            a.pop_back();
        }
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
        vector<int> a;
        backtrack(a, k, 0, arr,0);
        cout << endl;
    }
}
