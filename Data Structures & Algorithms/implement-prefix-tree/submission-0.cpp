class PrefixTree {
public:
    PrefixTree* children[26];
    bool isWord;
    PrefixTree() {
        for(int i=0;i<26;i++) this->children[i] = nullptr;
        this->isWord = false;
    }
    
    void insert(string word) {
        PrefixTree* curr = this;
        for(char c:word){
            int i = c - 'a';
            if(curr->children[i] == nullptr){
                curr->children[i] = new PrefixTree();
            }
            curr = curr->children[i];
        }
        curr->isWord = true;
    }
    
    bool search(string word) {
        PrefixTree* curr = this;
        for(char c:word){
            int i = c-'a';
            if(curr->children[i] == nullptr) return false;
            curr = curr->children[i];
        }
        return curr->isWord;
    }
    
    bool startsWith(string prefix) {
        PrefixTree* curr = this;
        for(char c:prefix){
            int i = c-'a';
            if(curr->children[i] == nullptr) return false;
            curr = curr->children[i];
        }
        return true;
    }
};
