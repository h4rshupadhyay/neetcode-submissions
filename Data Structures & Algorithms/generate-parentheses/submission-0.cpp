class Solution {
public:
    vector<string> res;
    vector<string> generateParenthesis(int n) {
        backtrack(n,0,0,"");
        return res;
    }
    void backtrack(int n,int open,int close,string s){
        if(open+close == 2*n){
            res.push_back(s);
            return;
        }

        if(open != n) backtrack(n,open+1,close,s+"(");
        
        if(close != n && open > close){
            backtrack(n,open,close+1,s+")");
        }
    }
};
