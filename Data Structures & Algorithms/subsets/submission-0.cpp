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

        vector<int> childIncl(parentVec.begin(),parentVec.end());
        vector<int> childNIncl(parentVec.begin(),parentVec.end());
        childIncl.push_back(nums[index]);
        //not including nums[index]
        dfs(nums,index+1,childNIncl);
        //including nums[index]
        dfs(nums,index+1,childIncl);
    }
};
