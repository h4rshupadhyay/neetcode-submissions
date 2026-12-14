class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> vec;
        sort(nums.begin(),nums.end());
        backtrack(nums,0,vec);
        return res;
    }
    void backtrack(vector<int>& nums,int index,vector<int>& vec){
        if(index == nums.size()){
            res.push_back(vec);
            return;
        }
        if(index > nums.size()) return;
        vec.push_back(nums[index]);
        backtrack(nums,index+1,vec);
        vec.pop_back();
        while(index+1 < nums.size() && nums[index+1] == nums[index]) index++;
        backtrack(nums,index+1,vec);
    }
};
