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
    int robDFS(TreeNode* root,bool robRoot){
        if(!root) return 0;
        
        int leftwoR,rightwoR;
        int leftwR,rightwR;
        //memoization
        if(memoTable.find(root->left) == memoTable.end()){
            leftwoR = robDFS(root->left,false);
            leftwR = robDFS(root->left,true);
            memoTable[root->left] = make_pair(leftwoR,leftwR);
        }
        else {
            leftwoR = memoTable[root->left].first;
            leftwR = memoTable[root->left].second;
        }

        if(memoTable.find(root->right) == memoTable.end()){
            rightwoR = robDFS(root->right,false);
            rightwR = robDFS(root->right,true);
            memoTable[root->right] = make_pair(rightwoR,rightwR);
        }
        else {
            rightwoR = memoTable[root->right].first;
            rightwR = memoTable[root->right].second;
        }
        //simplified recursive logic
        if(robRoot){
            return root->val + leftwoR + rightwoR;
        }
        else {
            return max(leftwR,leftwoR) + max(rightwR,rightwoR);
        }
    }

    int rob(TreeNode* root) {
        return max(robDFS(root,true),robDFS(root,false));
    }
};