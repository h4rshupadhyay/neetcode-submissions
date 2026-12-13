class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> initial;
        dfs(nums,0,initial);
        return res;
    }


    void dfs(vector<int>& nums,int index,vector<int>& parentVec){
        if(index == nums.size()){
            res.push_back(parentVec);
            return;
        }


        //not including nums[index]
        dfs(nums,index+1,parentVec);
        //including nums[index]
        vector<int> child(parentVec.begin(),parentVec.end());
        child.push_back(nums[index]);
        dfs(nums,index+1,child);
    }
};
