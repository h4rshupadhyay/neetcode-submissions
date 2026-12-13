class Solution {
public:
    struct Node{
        Node* left;
        Node* right;
        int val;

        Node(int x) : val(x){}; 
    };
    struct Node* root = new Node(0);
    int counter = 0;
    int subsetXORSum(vector<int>& nums) {
        return buildTree(root,nums,0);
    }
    int sum = 0;
    int buildTree(Node* curr,vector<int>& nums,int index){
        if(index == nums.size()) {
            return curr->val;
        }
        //left doesn't select
        curr->left = new Node(curr->val);
        curr->right = new Node(curr->val ^ nums[index]);
        return buildTree(curr->left,nums,index+1) + buildTree(curr->right,nums,index+1);
    }
};