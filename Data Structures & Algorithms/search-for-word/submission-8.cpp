class Solution {
public:
    int flag;
    bool exist(vector<vector<char>>& board, string word) {
        flag = false;
        // cout << board.size() << " " << board[0].size() << "\n";
        for(int i=0;i<board.size();i++)
            for(int j=0;j<board[0].size();j++)
                backtrack(board,i,j,word,"");

        return flag;
    }
    void backtrack(vector<vector<char>>& board,int i,int j,string word,string s){
        if(s.size() == word.size()){
            if(s == word) flag = true;
            return;
        }
        if(board[i][j] == '\0') return;
        s += board[i][j];
        char selectChar = board[i][j];
        board[i][j] = '\0';
        backtrack(board,i,j,word,s);
        if(i+1 < board.size())
            if(board[i+1][j] == word[s.size()]) 
                backtrack(board,i+1,j,word,s);

        if(j+1 < board[0].size()) 
            if(board[i][j+1] == word[s.size()]) 
                backtrack(board,i,j+1,word,s);
        
        if(j-1 >= 0)
            if(board[i][j-1] == word[s.size()])
                backtrack(board,i,j-1,word,s);
        
        if(i-1 >= 0)
            if(board[i-1][j] == word[s.size()])
                backtrack(board,i-1,j,word,s);
        board[i][j] = selectChar;
    }   
};
