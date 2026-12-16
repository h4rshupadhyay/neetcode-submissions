class Solution {
public:
    bool flag;
    int maxSum;
    int K;
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        K = k;
        maxSum = accumulate(nums.begin(),nums.end(),0);
        if(maxSum%k != 0) return false;
        maxSum /= k;
        sort(nums.rbegin(),nums.rend());
        
        if(nums[0] > maxSum) return false;

        flag = false;
        vector<int> bin(k,0);

        backtrack(nums,0,bin);
        return flag;
    }
    void backtrack(vector<int>& nums,int i,vector<int>& bin){
        if(i == nums.size()){
            bool tflag = true;
            for(int i=1;i<K;i++){
                tflag = bin[i] == bin[i-1];
            }
            if(tflag) flag = true;
            return;
        }
        for(int j=0;j<K;j++){
            bool hasBeenProcessed = false;
            for(int k=0;k<j;k++) {
                if(bin[k] == bin[j]) hasBeenProcessed = true;
            }
            if(hasBeenProcessed != true && bin[j] + nums[i] <= maxSum){
                bin[j]+=nums[i];
                backtrack(nums,i+1,bin);
                bin[j]-=nums[i];
            }
        }
    }
};