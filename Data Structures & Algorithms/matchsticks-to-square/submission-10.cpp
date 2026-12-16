class Solution {
public:
    int maxSum;
    int flag;
    bool makesquare(vector<int>& matchsticks) {
        int bins[4] = {};
        maxSum = accumulate(matchsticks.begin(),matchsticks.end(),0);
        if(maxSum % 4 != 0) return false;
        maxSum /= 4;
        flag = false;
        cout << maxSum << "\n";
        sort(matchsticks.rbegin(),matchsticks.rend());
        if(matchsticks[0] > maxSum) return false;
        // for(int i:matchsticks) cout << i << " ";
        backtrack(matchsticks,0,bins);
        return flag;
    }

    void backtrack(vector<int>& matchsticks,int i,int bins[]){
        if(flag) return;
        if(matchsticks.size() == i){
            if(bins[0] == bins[1] && bins[1] == bins[2] && bins[2] == bins[3]){
                flag = true;
            }
            return;
        }

        for(int j=0;j<4;j++){
            int sameSum = false;
            for(int k=0;k<j;k++) if(bins[j] == bins[k]) sameSum = true;
            if(!sameSum && bins[j] + matchsticks[i] <= maxSum){
                bins[j] += matchsticks[i];
                backtrack(matchsticks,i+1,bins);
                bins[j] -= matchsticks[i];
            }
        }
    }
};