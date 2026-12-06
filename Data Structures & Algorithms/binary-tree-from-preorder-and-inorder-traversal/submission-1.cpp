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
    // TreeNode* buildChild(vector<int>& preorder,vector<int>& inorder){

    // }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder){
        if(inorder.size() == 0 || preorder.size() == 0) return nullptr;

        vector<int> lpreorder;
        vector<int> rpreorder;
        vector<int> linorder,rinorder;
        int tilt = 0;
        for(int i=0;i<inorder.size();i++){
            if(inorder[i] == preorder[0]){
                tilt = i;
                break;
            }
        }
        linorder.assign(inorder.begin(),inorder.begin()+tilt);
        rinorder.assign(inorder.begin()+tilt+1,inorder.end());
        
        lpreorder.assign(preorder.begin()+1,preorder.begin()+tilt+1);
        rpreorder.assign(preorder.begin()+1+tilt,preorder.end());

        TreeNode* root = new TreeNode(preorder[0]);
        root->left = buildTree(lpreorder,linorder);
        root->right = buildTree(rpreorder,rinorder);

        // cout << "Right child inorder:" << " ";
        // for(int i=0;i<rinorder.size();i++) cout << rinorder[i] << " ";
        // cout << "\n Left child inorder:" << " ";
        // for(int i=0;i<linorder.size();i++) cout << linorder[i] << " ";

        // cout << "\nRight child preorder:" << " ";
        // for(int i=0;i<rpreorder.size();i++) cout << rpreorder[i] << " ";
        // cout << "\n Left child preorder:" << " ";
        // for(int i=0;i<lpreorder.size();i++) cout << lpreorder[i] << " ";
        return root;
    }
};
