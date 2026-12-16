class Solution {
public:
    int maxSum;
    int flag;
    bool makesquare(vector<int>& matchsticks) {
        int bins[4] = {};
        maxSum = accumulate(matchsticks.begin(),matchsticks.end(),0);
        if(maxSum/4.0 != floor(maxSum/4.0)) return false;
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


        if(bins[0] + matchsticks[i] <= maxSum){
            bins[0] += matchsticks[i];
            backtrack(matchsticks,i+1,bins);
            bins[0] -= matchsticks[i];
        }
        if(bins[1] + matchsticks[i] <= maxSum){
            bins[1] += matchsticks[i];
            backtrack(matchsticks,i+1,bins);
            bins[1] -= matchsticks[i];
        }
        if(bins[2] + matchsticks[i] <= maxSum){
            bins[2] += matchsticks[i];
            backtrack(matchsticks,i+1,bins);
            bins[2] -= matchsticks[i];
        }

        if(bins[3] + matchsticks[i] <= maxSum){
            bins[3] += matchsticks[i];
            backtrack(matchsticks,i+1,bins);
            bins[3] -= matchsticks[i];
        }
    }
};