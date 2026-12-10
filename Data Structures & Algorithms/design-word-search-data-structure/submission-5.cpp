class WordDictionary {
    
public:
    WordDictionary* children[26];
    bool isWord;
    WordDictionary *root;

    WordDictionary() {
        for(int i=0;i<26;i++) this->children[i]=nullptr;
        this->isWord = false;
        root = this;
    }
    
    void addWord(string word) {
        WordDictionary* curr = this;
        for(char c:word){
            int i = c - 'a';
            if(curr->children[i] == nullptr) curr->children[i] = new WordDictionary();
            curr = curr->children[i];
        }
        curr->isWord = true;
    }
    
    //check in the trie tree if word exists, if wildcard '.' , we'll try replacing '.' with characters from a to z to check if any of such case exists
    bool search(string word) {
        return dfs(this,word);
        // WordDictionary* curr = this;
        // int n = word.length();
        // bool flag = false;
        // for(int i = 0;i<n;i++){
        //     int c = word[i];
        //     //if c is not wildcard
        //     if(c!='.'){
        //         int j = c - 'a';
        //         if(curr->children[j] == nullptr) return false;
        //         curr = curr->children[j];
        //     }
        //     //if c is wildcard
        //     else {
        //         // cout << word << " " << word.substr(i,n-i) << "\n";
        //         // return dfs(curr,word.substr(i,n-1));
        //         // cout << "word: " << word << "\n";
        //         return dfs(curr,word.substr(i,n-i));
        //     }
        // }
        // return curr->isWord;
    }
    bool dfs(WordDictionary* curr,string subfix){
        // cout << subfix << "\n";
        if(!curr || subfix.length() <= 0) return false;

        int n = subfix.length();
        for(int i=0;i<n;i++){
            if(subfix[i] == '.'){
                bool flag = false;
                for(int j=0;j<26;j++) {
                    // cout << subfix << " " << char('a'+j) + subfix.substr(i+1,n-i-1) << " \n";
                    flag = dfs(curr,char('a'+j)+subfix.substr(i+1,n-i-1));
                    if(flag) return true;
                }
                if(flag == false) return false;
            }
            else{
                int j = subfix[i] - 'a';
                if(curr->children[j] == nullptr) return false;
                curr = curr->children[j];
            }
        }
        return curr->isWord;
    }

};
