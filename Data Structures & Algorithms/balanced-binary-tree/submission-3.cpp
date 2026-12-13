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
public:
    bool isBalanced(TreeNode* root) {
        stack<TreeNode*> stk;
        unordered_map<TreeNode*, int> mp;
        TreeNode* last = nullptr;
        TreeNode* node = root;
        while(!stk.empty() || node != nullptr)
            if(node != nullptr){
                stk.push(node);
                node = node->left;
            }
            else{
                node = stk.top();
                if(node->right == nullptr || last == node->right){
                    stk.pop();
                    int left = mp[node->left];
                    int right = mp[node->right];
                    if(abs(left - right) > 1)return false;
                    mp[node] = max(left, right) + 1;
                    last = node;
                    node = nullptr;
                }
                else{
                    node = node->right;
                }
            }
            return true;
    }
};
