class Solution {
public:
    vector<vector<int>> res;

    vector<vector<int>> permute(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> vec;
        backtrack(nums,0);
        return res;
    }
    void backtrack(vector<int> &nums,int pos){
        if(pos == nums.size()){
            res.push_back(nums);
            return;
        }

        for(int i=pos;i<nums.size();i++){
            swap(nums[pos],nums[i]);
            backtrack(nums,pos+1);
            swap(nums[pos],nums[i]);
        }
    }
};
