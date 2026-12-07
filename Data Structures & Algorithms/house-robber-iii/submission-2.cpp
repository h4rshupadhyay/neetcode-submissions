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
    //if robRoot is true, root is included
    unordered_map<TreeNode*,pair<int,int>> memoTable;
    pair<int,int> robDFS(TreeNode* root){
        //two cases to consider, including the root or not including the root
        if(!root) return(make_pair(0,0));

        int woRoot,wRoot;
        pair<int,int> left = robDFS(root->left);
        pair<int,int> right = robDFS(root->right);

        woRoot = max(left.second,left.first) + max(right.second,right.first);
        wRoot = root->val + left.first + right.first;

        return make_pair(woRoot,wRoot);
    }

    int rob(TreeNode* root) {
        return max(robDFS(root).first,robDFS(root).second);
    }
};