#include<bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node *left;
    Node *right;
    Node(int x) : data(x), left(NULL), right(NULL) {}
};
Node* buidtree(vector<int>& arr){
    Node* root = new Node(arr[0]);
    queue<Node*> q;
    q.push(root);
    int i = 1;
    vector<Node*> z;
    for(int x : arr){
        if(x == -1){
            z.push_back(nullptr);
        } else {
            z.push_back(new Node(x));
        }
    }
    while(!q.empty() && i < arr.size()){
        Node* node = q.front();
        q.pop();
        if(node){
            if(i < z.size()){
                node->left = z[i];
                q.push(z[i]);
                i++;
            }
            if(i < z.size()){
                node->right = z[i];
                q.push(z[i]);
                i++;
            }

        }

    }
    return root;
}
vector<vector<int>> incay(Node* root){
    vector<vector<int>> r;
    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        int lvsize = q.size();
        vector<int> nodela;
        for(int i = 0; i < lvsize; i++){
            Node* node = q.front();
            q.pop();
            if(node){
                nodela.push_back(node->data);
                q.push(node->left);
                q.push(node->right);
            }
            
        }
        if(!nodela.empty()){
            r.push_back(nodela);
        }


    }
    return r;
    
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
        Node* root = buidtree(arr);
        vector<vector<int>> r = incay(root);
        vector<int> h;
        for(int i = 0; i < r.size();i++){
            h.push_back(r[i].size());
        }
        cout<<*min_element(h.begin(),h.end())<<endl;
    }
}