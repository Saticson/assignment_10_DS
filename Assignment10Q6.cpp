#include <iostream>
#include <unordered_set>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(NULL), right(NULL) {}
};

bool check(TreeNode* root, unordered_set<int>& s) {
    if (!root) return false;

    if (s.count(root->val))
        return true;          

    s.insert(root->val);

    return check(root->left, s) || check(root->right, s);
}

bool containsDuplicate(TreeNode* root) {
    unordered_set<int> s;
    return check(root, s);
}

int main() {
    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(3);

    cout << (containsDuplicate(root) ? 
             "Duplicates Found" : "No Duplicates") 
         << "\n";

    return 0;
}
