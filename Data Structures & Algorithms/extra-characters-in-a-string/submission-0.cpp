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

    bool searchWord(string word){
        if(word == ""){
            cout << " FLAG";
            return false;
        }
        Trie* curr = root;
        for(char c:word){
            int i = c-'a';
            if(curr->children[i] == nullptr) return false;
            curr = curr->children[i];
        }
        return curr->isWord;
    }
    int minExtraChar(string s, vector<string>& dictionary) {
        for(string w:dictionary) addWord(w);

        vector<int> dp(s.length()+1,INT_MAX);
        dp[0] = 0;
        for(int i=1;i<=s.length();i++){
            for(int j=0;j<i;j++){
                dp[i] = min(dp[i],dp[j] + (searchWord(s.substr(j,i-j))?0:i-j));
            }
        }
        return dp[s.length()];
    }
};