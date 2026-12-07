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
    void dfs(TreeNode* root,int target,TreeNode* prev){
        if(!root) return;

        dfs(root->left,target,root);
        dfs(root->right,target,root);

        if(!root->right && !root->left && root->val == target) {
            if(!prev) return;
            if(prev->right == root){
                prev->right = nullptr;
            }
            else if(prev->left == root){
                prev->left = nullptr;
            }
            return;
        }
        
    }
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        TreeNode* dummy = new TreeNode();
        dummy->left = root;
        dfs(root,target,dummy);
        return dummy->left;
    }
};