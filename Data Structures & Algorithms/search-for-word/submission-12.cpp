class Solution {
public:
    int flag;
    bool exist(vector<vector<char>>& board, string word) {
        flag = false;
        // cout << board.size() << " " << board[0].size() << "\n";
        for(int i=0;i<board.size();i++)
            for(int j=0;j<board[0].size();j++)
                if(board[i][j] == word[0]) {
                    board[i][j] = '\0';
                    backtrack(board,i,j,word,1);
                    board[i][j] = word[0];
                }
        return flag;
    }
    void backtrack(vector<vector<char>>& board,int i,int j,string word,int size){
        if(size == word.size()){
            flag = true;
            return;
        }
        char selectedChar;
        if(i+1 < board.size() && board[i+1][j] == word[size]){ 
            selectedChar = board[i+1][j];
            board[i+1][j] = '\0';
            backtrack(board,i+1,j,word,size+1);
            board[i+1][j] = selectedChar;
        }
        if(j+1 < board[0].size() && board[i][j+1] == word[size]){
            selectedChar = board[i][j+1];
            board[i][j+1] = '\0';
            backtrack(board,i,j+1,word,size+1);
            board[i][j+1] = selectedChar;
        }
        if(j-1 >= 0 && board[i][j-1] == word[size]){
            selectedChar = board[i][j-1];
            board[i][j-1] = '\0';
            backtrack(board,i,j-1,word,size+1);
            board[i][j-1] = selectedChar;
        }
        if(i-1 >= 0 && board[i-1][j] == word[size]){
            selectedChar = board[i-1][j];
            board[i-1][j] = '\0';
            backtrack(board,i-1,j,word,size+1);
            board[i-1][j] = selectedChar;
        }
    }   
};
