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
    vector<int>pt;
    vector<int> preorderTraversal(TreeNode* root) {
        if(root==NULL){
            return pt;
        }
        pt.push_back(root->val);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
        return pt;
    }
};