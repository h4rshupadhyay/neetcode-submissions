class Solution {
public:
    //let's try doing this without actually storing it in a tree

    int counter = 0;
    int subsetXORSum(vector<int>& nums) {
        return buildTree(nums,0,0);
    }
    int sum = 0;
    int buildTree(vector<int>& nums,int index,int xorval){
        if(index == nums.size()) {
            return xorval;
        }
        //left doesn't select
        return buildTree(nums,index+1,xorval^0) + buildTree(nums,index+1,xorval^(nums[index]));
    }
};