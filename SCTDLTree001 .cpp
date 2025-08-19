#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v): val(v), left(nullptr), right(nullptr) {}
};

// Hàm xây dựng cây từ mảng nodes
TreeNode* buildTree(const vector<int>& nodes) {
    if (nodes.empty() || nodes[0] == -1) return nullptr;
    TreeNode* root = new TreeNode(nodes[0]);
    queue<TreeNode*> q;
    q.push(root);
    int index = 1;
    while (!q.empty() && index < (int)nodes.size()) {
        TreeNode* node = q.front();
        q.pop();
        // Left child
        if (nodes[index] != -1) {
            node->left = new TreeNode(nodes[index]);
            q.push(node->left);
        }
        index++;
        if (index >= (int)nodes.size()) break;
        // Right child
        if (nodes[index] != -1) {
            node->right = new TreeNode(nodes[index]);
            q.push(node->right);
        }
        index++;
    }
    return root;
}

// Hàm duyệt cây theo cấp độ
void levelOrderTraversal(TreeNode* root) {
    if (!root) return;
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        int levelSize = q.size();
        for (int i = 0; i < levelSize; i++) {
            TreeNode* node = q.front(); q.pop();
            cout << node->val;
            if (i < levelSize - 1) cout << " ";
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        cout << "\n";
    }
}

int main() {
    int t; 
    cin >> t;
    while (t--) {
        int N; 
        cin >> N;
        vector<int> nodes(N);
        for (int i = 0; i < N; i++) {
            cin >> nodes[i];
        }
        TreeNode* root = buildTree(nodes);
        levelOrderTraversal(root);
    }
    return 0;
}
