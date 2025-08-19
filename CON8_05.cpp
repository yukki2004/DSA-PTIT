#include<bits/stdc++.h>
using namespace std;
int binaryToDecimal(string binary) {
    int decimal = 0;
    int length = binary.length();

    for (int i = 0; i < length; ++i) {
        if (binary[length - 1 - i] == '1') {
            decimal += pow(2, i);
        }
    }

    return decimal;
}
void check(int n){
    queue<string> qp;
    qp.push("1");
    while(!qp.empty()){
        string k = qp.front();
        qp.pop();
        if(binaryToDecimal(k) > n) break;
        cout<<k<<" ";
        qp.push(k + "0");
        qp.push(k + "1");
    }
    cout<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        check(n);

    }
}