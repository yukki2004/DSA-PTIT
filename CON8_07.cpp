#include<bits/stdc++.h>
using namespace std;
int check(int n){
    queue<string> qp;
    qp.push("1");
    while (!qp.empty())
    {
        string k = qp.front();
        int z = stoi(k)%n;
        if(z==0) return stoi(k);
        qp.pop();
        qp.push(k + "0");
        qp.push(k + "1");
    
    }
    
}   
    

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        cout<<check(n)<<endl;
        
    }
    
}