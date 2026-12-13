class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> vec;
        dfs(candidates,0,target,0,vec);
        return res;
    }

    void dfs(vector<int>& candidates,int index,int target,int sum,vector<int> vec){
        if(target == sum){
            res.push_back(vec);
            return;
        }
        if(index == candidates.size() || sum > target || sum + candidates[index] > target) return;

        vec.push_back(candidates[index]);
        dfs(candidates,index+1,target,sum+candidates[index],vec);

        while(index < candidates.size()-1 && candidates[index+1] == candidates[index] ) index++;
        vec.pop_back();
        dfs(candidates,index+1,target,sum,vec);
    }
};
