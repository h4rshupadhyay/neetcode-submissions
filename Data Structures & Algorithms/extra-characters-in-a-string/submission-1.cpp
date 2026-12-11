class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        unordered_set<string> dictionaryHash(dictionary.begin(),dictionary.end());
        vector<int> dp(s.length()+1,INT_MAX);
        dp[0] = 0;
        for(int i=1;i<=s.length();i++){
            for(int j=0;j<i;j++){
                int x = (dictionaryHash.find(s.substr(j,i-j)) != dictionaryHash.end())?0:i-j;
                dp[i] = min(dp[i],dp[j] + x);
            }
        }
        return dp[s.length()];
    }
};