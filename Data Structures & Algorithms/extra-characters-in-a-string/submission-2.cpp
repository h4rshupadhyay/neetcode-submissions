class Solution {
public:
    struct Trie{
        Trie* children[26] = {};
        bool isWord = false;
    };

    Trie* root = new Trie();
    void addWord(string word){
        Trie* curr = root;
        for(char c:word){
            int i = c - 'a';
            if(curr->children[i] == nullptr){
                curr->children[i] = new Trie();
            }
            curr = curr->children[i];
        }
        curr->isWord = true;
    }


    int minExtraChar(string s, vector<string>& dictionary) {
        for(string w:dictionary) addWord(w);

        vector<int> dp(s.length()+1,INT_MAX);
        dp[0] = 0;
        for(int i=0;i<s.length();i++){
            dp[i+1] = min(dp[i+1],dp[i]+1);
            Trie* curr = root;
            for(int j=i;j<s.length();j++){
                if(curr->children[s[j]-'a'] == nullptr) break;
                curr = curr->children[s[j]-'a'];

                if(curr->isWord){
                    dp[j+1] = min(dp[j+1],dp[i]); 
                }
            }
        }
        return dp[s.length()];
    }
};