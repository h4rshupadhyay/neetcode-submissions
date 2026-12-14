class Solution {
public:
    vector<vector<int>> res;

    vector<vector<int>> permute(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> vec;
        backtrack(nums,vec);
        return res;
    }
    void backtrack(vector<int> &nums,vector<int> &vec){
        if(vec.size() == nums.size()){
            res.push_back(vec);
            return;
        }

        for(int i=0;i<nums.size();i++){
            if(nums[i] != INT_MAX){
                vec.push_back(nums[i]);
                int val = nums[i];
                nums[i] = INT_MAX;
                backtrack(nums,vec);
                vec.pop_back();
                backtrack(nums,vec);
                nums[i] = val;
            }
        }
    }
};
