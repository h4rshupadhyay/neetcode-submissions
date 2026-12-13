class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> parentVec;
        sort(nums.begin(),nums.end());
        dfs(nums,0,target,parentVec,0);
        return res;
    }

    void dfs(vector<int>& nums,int index,int target,vector<int>& parentVec,int sum){
        // cout << sum << " <-Sum | elements ->";
        // for(int i:parentVec) cout << i << " ";
        // cout << "\n";
        if(target == sum){
            res.push_back(parentVec);
            return;
        }
        if(index >= nums.size() || target < sum) return;
        if(sum + nums[index] > target) return;

        parentVec.push_back(nums[index]);
        //including the element, not incrementing the index
        dfs(nums,index,target,parentVec,sum+nums[index]);
        parentVec.pop_back();
        //not including the element, incrementing the index
        dfs(nums,index+1,target,parentVec,sum);

    }
};
