#include<bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int x) : data(x), left(nullptr), right(nullptr) {}
};
Node* builtree(vector<int>& arr){
    Node* root = new Node(arr[0]);
    queue<Node*> q;
    q.push(root);
    vector<Node*> z;
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] == -1){
            z.push_back(nullptr);
        } else {
            z.push_back(new Node(arr[i]));
        }
    }
    int i = 1;
    while(!q.empty() && i < z.size()){
        Node* node = q.front();
        q.pop();
        if(node){
            if(i < z.size()){
                node->left = z[i];
                q.push(node->left);
                i++;
            }
             if(i < z.size()){
                node->right = z[i];
                q.push(node->right);
                i++;
            }
        }
    }
    return root;
}
vector<vector<int>> ll;
void check(Node* root, vector<int>& path){
    if(!root) return;
    path.push_back(root->data);
    if(!root->left&& !root->right){
        ll.push_back(path);
    }
    check(root->left,path);
    check(root->right,path);
    path.pop_back();

}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }
        vector<int> path;
        for(int i = 0; i < ll.size(); i++){
            ll[i].clear();
        }
        Node* root = builtree(arr);
        check(root,path);
        vector<int> kk;
        for(int i = 0; i < ll.size(); i++){
            kk.push_back(ll[i].size());
        }
        cout<<*min_element(kk.begin(), kk.end())<<endl;

    }
}