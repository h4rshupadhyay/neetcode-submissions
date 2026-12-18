class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<pair<int,int>> tV(n+1,{0,0});
        for(vector<int> v:trust){
            tV[v[0]].second++;
            tV[v[1]].first++;
        }
        for(int i=1;i<=n;i++){
            if(tV[i].second == 0 && tV[i].first == n-1) return i;
        }
        return -1;
    }
};