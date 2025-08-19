#include<bits/stdc++.h>
using namespace std;
string check(int n){
    queue<string> k;
    set<int> v;
    k.push("9");
    while(!k.empty()){
        string num = k.front();
        k.pop();
        int z = stoi(num)%n;
        if(z == 0) return num;
        if(v.find(z) == v.end()){
            v.insert(z);
            k.push(num + "0");
            k.push(num + "9");
        }


    }

}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<check(n)<<endl;

    }
}