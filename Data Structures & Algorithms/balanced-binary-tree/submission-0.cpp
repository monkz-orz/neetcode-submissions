/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
bool balance = true;
private:
    int CountHeight(TreeNode* node){
        if(!node)return 0;
        return max(CountHeight(node->left), CountHeight(node->right)) + 1;
    }
public:
    bool isBalanced(TreeNode* root) {
        if(!root)return true;
        isBalanced(root->left);
        isBalanced(root->right);
        if(abs(CountHeight(root->left) - CountHeight(root->right)) > 1){
            balance = false;
        }
        return balance;
    }
};
