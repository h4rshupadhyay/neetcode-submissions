class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> delta(n+1,0);
        for(const vector<int>& v:trust){
            delta[v[0]]--;
            delta[v[1]]++;
        }
        for(int i=1;i<=n;i++){
            if(delta[i] == n-1) return i;
        }
        return -1;
    }
};