#include <bits/stdc++.h>
using namespace std;

void check(int n) {
    queue<long long> q;
    q.push(9); 
    while (!q.empty()) {
        long long num = q.front();
        q.pop();

        if (num % n == 0) { 
            cout << num << endl;
            return;
        }

        q.push(num * 10);    
        q.push(num * 10 + 9); 
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int N;
        cin >> N;
        check(N);
    }
    return 0;
}
