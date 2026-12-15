class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> vec;
        backtrack(nums,vec);
        return res;
    }
    void backtrack(vector<int>& nums,vector<int>& vec){
        if(vec.size() == nums.size()){
            res.push_back(vec);
            return;
        }

        for(int i=0;i<nums.size();i++){
            // for(int j:nums) cout << j << " ";
            // cout << "\n";
            while(i+1 < nums.size() && nums[i+1] == nums[i])i++;
            if(nums[i] != INT_MAX){
            // swap(nums[pos],nums[i]);
                int x = nums[i];
                vec.push_back(nums[i]);
                nums[i] = INT_MAX;
                backtrack(nums,vec);
                vec.pop_back();
                nums[i] = x;
            // swap(nums[pos],nums[i]);
            }
        }
    }
};