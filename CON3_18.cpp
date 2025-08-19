#include<bits/stdc++.h>
using namespace std;
string somayman(int n){
    int z = n/7;
    for(int i = z; i>=0; i--){
        int temp = n - i*7;
        if(temp % 4 == 0){
            int bon = temp/4;
            return string(bon, '4') + string(i, '7');
        }           
    }
    return "-1";

}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<stoi(somayman(n))<<endl;
    }
    return 0;
}